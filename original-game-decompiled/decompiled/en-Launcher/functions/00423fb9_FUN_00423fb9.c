
/* ==== FUN_00423fb9 @ 00423fb9 ==== 
 * signature: int __register FUN_00423fb9(int param_1)
 * body: 00423fb9-00423fbb
 */

int FUN_00423fb9(int param_1)

{
  int iVar1;
  int iStack_20;
  int iStack_18;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_00424074(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff98);
      iVar1 = MulDiv(*(int *)(iVar1 + 0xc),iStack_20,iStack_18 * 100);
    }
  }
  else {
    iVar1 = MulDiv(*(int *)(iVar1 + 0xc),DAT_00484898,0x9ec);
  }
  return iVar1;
}


