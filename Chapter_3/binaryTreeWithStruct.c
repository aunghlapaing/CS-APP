#incluce <stdio.h>

// declare strcut
struct treeNode{
	treeNode parent;
	treeNode leftChild;
	treeNode rightChild;
	int value;
};

int insertNode( int value )
{
	

}


int main()
{	
	int input;

	scanf( "Enter Input: %d", &input );

	int result = insertNode( input );

	return 0;
}
