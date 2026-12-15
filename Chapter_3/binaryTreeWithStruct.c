#include <stdio.h>

// declare strcut
struct treeNode{
	struct treeNode *parent;
	struct treeNode *leftChild;
	struct treeNode *rightChild;
	int value;
};

int insertNode( int value )
{
	

}


int main()
{	
	int input;

	scanf( "Enter Input: %d", &input );
	printf( "User input: %d", input );
	int result = insertNode( input );

	return 0;
}
