int main(int argc, char **argv) {
	printf("%d\n", argc);
	int i = 0;
	while (argv[i])
	{
		printf("%s\n", argv[i]);
		i++;
	}
}