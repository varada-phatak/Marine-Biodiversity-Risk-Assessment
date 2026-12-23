
class SpeciesManager:

    def __init__(self, dataframe):
        self.dataframe = dataframe

        self.species_records = (
            dataframe["scientificName"]
            .value_counts()
            .to_dict()
        )

    def display_species(self):
        print("Species and Observation Counts:")

        for species, count in self.species_records.items():
            print(species, ":", count)

    def search_species(self, species_name):
        if species_name in self.species_records:
            print("Species Found!")
            print("Scientific Name:", species_name)
            print("Number of Records:", self.species_records[species_name])
            return True

        else:
            print("Species Not Found")
            return False

    def sort_species(self):
        sorted_species = sorted(
            self.species_records.items(),
            key=lambda x: x[1],
            reverse=True
        )

        for species, count in sorted_species:
            print(species, ":", count)

        return sorted_species
