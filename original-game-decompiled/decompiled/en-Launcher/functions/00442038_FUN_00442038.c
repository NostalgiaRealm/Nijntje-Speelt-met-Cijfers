
/* ==== FUN_00442038 @ 00442038 ==== 
 * signature: undefined __register FUN_00442038(void)
 * body: 00442038-004420bd
 */

void FUN_00442038(void)

{
  FUN_00403478(*(int **)PTR_DAT_00483a70);
  *(undefined4 *)PTR_DAT_00483a70 = 0;
  FUN_00403478(*(int **)PTR_DAT_00483bcc);
  *(undefined4 *)PTR_DAT_00483bcc = 0;
  FUN_00403478(DAT_00484b40);
  DAT_00484b40 = (int *)0x0;
  FUN_00403478(DAT_00484b90);
  GlobalDeleteAtom(DAT_00484b4e);
  FUN_004041c8(&DAT_00484b54);
  GlobalDeleteAtom(DAT_00484b4c);
  FUN_004041c8(&DAT_00484b50);
  if (DAT_00482c00 != (HMODULE)0x0) {
    FreeLibrary(DAT_00482c00);
  }
  return;
}


