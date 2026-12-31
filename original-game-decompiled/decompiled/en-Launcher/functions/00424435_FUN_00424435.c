
/* ==== FUN_00424435 @ 00424435 ==== 
 * signature: undefined __register FUN_00424435(int * param_1, int param_2)
 * body: 00424435-00424437
 */

void FUN_00424435(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iStack_20;
  int iStack_18;
  
  if (param_1[10] == 0) {
    FUN_00424074((int)param_1);
  }
  iVar1 = param_1[10];
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      *(int *)(iVar1 + 0x20) = param_2;
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff94);
      iVar1 = MulDiv(param_2,iStack_18 * 100,iStack_20);
      FUN_004244ac(param_1,iVar1,extraout_ECX);
    }
  }
  else {
    iVar1 = MulDiv(param_2,0x9ec,DAT_00484898);
    FUN_004244ac(param_1,iVar1,extraout_ECX_00);
  }
  return;
}


