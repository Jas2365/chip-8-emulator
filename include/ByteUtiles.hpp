#include <cstddef>

namespace BITWISE {

class Byte {
private:
	std::byte val;

public:
	void put(unsigned char input);
	std::byte get() const;

	void print() const;
};

} // namespace BITWISE
