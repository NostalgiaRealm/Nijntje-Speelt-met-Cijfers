
/* ==== FUN_00424525 @ 00424525 ==== 
 * signature: undefined __register FUN_00424525(int * param_1, int param_2)
 * body: 00424525-00424527
 */

void FUN_00424525(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iStack_24;
  int iStack_1c;
  
  if (param_1[10] == 0) {
    FUN_00424074((int)param_1);
  }
  iVar1 = param_1[10];
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      *(int *)(iVar1 + 0x1c) = param_2;
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff94);
      iVar1 = MulDiv(param_2,iStack_1c * 100,iStack_24);
      FUN_004244e8(param_1,iVar1,extraout_ECX);
    }
  }
  else {
    iVar1 = MulDiv(param_2,0x9ec,DAT_00484898);
    FUN_004244e8(param_1,iVar1,extraout_ECX_00);
  }
  return;
}


