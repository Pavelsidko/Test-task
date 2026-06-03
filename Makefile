CXX=g++
CXXFLAGS=-std=c++17

ETCD_INC=/home/vboxuser/Desktop/testtask/project1/etcd-cpp-apiv3
ETCD_LIB=/home/vboxuser/Desktop/testtask/project1/etcd-cpp-apiv3/build/src

all: writer watcher

writer:
	$(CXX) $(CXXFLAGS) writer.cpp -o writer \
	-I$(ETCD_INC) \
	-L$(ETCD_LIB) \
	-Wl,-rpath,$(ETCD_LIB) \
	-letcd-cpp-api \
	-lcpprest

watcher:
	$(CXX) $(CXXFLAGS) watcher.cpp -o watcher \
	-I$(ETCD_INC) \
	-L$(ETCD_LIB) \
	-Wl,-rpath,$(ETCD_LIB) \
	-letcd-cpp-api \
	-lcpprest

clean:
	rm -f writer watcher
