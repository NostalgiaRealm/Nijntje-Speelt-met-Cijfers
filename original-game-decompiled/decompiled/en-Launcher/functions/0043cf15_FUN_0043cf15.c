
/* ==== FUN_0043cf15 @ 0043cf15 ==== 
 * signature: undefined __register FUN_0043cf15(int * param_1, int param_2, int param_3)
 * body: 0043cf15-0043cf17
 */

void FUN_0043cf15(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x43cf2d;
  FUN_00439ca4((int)param_1);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_0043ced0((int)param_1,param_2,param_3);
  if (((param_3 != param_2) && ((*(byte *)(param_1 + 7) & 2) != 0)) &&
     ((*(byte *)(param_1 + 0x26) & 0x20) != 0)) {
    iVar1 = MulDiv(*(int *)((int)param_1 + 0x1fa),param_2,param_3);
    *(int *)((int)param_1 + 0x1fa) = iVar1;
    iVar1 = MulDiv(*(int *)((int)param_1 + 0x1fe),param_2,param_3);
    *(int *)((int)param_1 + 0x1fe) = iVar1;
  }
  FUN_0043684c(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043cfbd;
  pcStack_18 = (code *)0x43cfb5;
  FUN_00439cac((int)param_1);
  return;
}


