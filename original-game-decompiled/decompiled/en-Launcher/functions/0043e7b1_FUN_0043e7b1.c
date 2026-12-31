
/* ==== FUN_0043e7b1 @ 0043e7b1 ==== 
 * signature: undefined __register FUN_0043e7b1(int * param_1)
 * body: 0043e7b1-0043e7b3
 */

void FUN_0043e7b1(int *param_1)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int cchText;
  tagRECT *lprc;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_18;
  tagRECT tStack_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  (**(code **)(*param_1 + 0x44))(param_1,&tStack_14);
  tStack_14.left = tStack_14.left + 2;
  tStack_14.top = tStack_14.top + 2;
  FUN_00420990(*(int **)(param_1[0x82] + 0xc),
               *(int *)(*(int *)(*(int *)PTR_DAT_00483bcc + 0x80) + 0x18),extraout_ECX);
  uVar1 = FUN_00438f44((int)param_1);
  uVar1 = uVar1 | 0x810;
  lprc = &tStack_14;
  cchText = -1;
  FUN_00436c30((int)param_1,(int *)&puStack_18);
  lpchText = FUN_00404688(puStack_18);
  hdc = (HDC)FUN_00421924((int *)param_1[0x82]);
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0043e854;
  pcStack_24 = (code *)0x43e84c;
  FUN_004041c8((int *)&puStack_18);
  return;
}


