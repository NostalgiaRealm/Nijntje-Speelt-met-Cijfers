
/* ==== FUN_00423ecc @ 00423ecc ==== 
 * signature: int __register FUN_00423ecc(int param_1)
 * body: 00423ecc-00423f2c
 */

int FUN_00423ecc(int param_1)

{
  int iVar1;
  int local_1c;
  int local_14;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_00424074(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      iVar1 = *(int *)(iVar1 + 0x20);
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff98);
      iVar1 = MulDiv(*(int *)(iVar1 + 0x10),local_1c,local_14 * 100);
    }
  }
  else {
    iVar1 = MulDiv(*(int *)(iVar1 + 0x10),DAT_00484898,0x9ec);
  }
  return iVar1;
}


