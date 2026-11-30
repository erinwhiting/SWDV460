all: catalog

catalog:
	g++ catalog.cpp tinyxml2.cpp -o catalog

clean:
	rm -f catalog
