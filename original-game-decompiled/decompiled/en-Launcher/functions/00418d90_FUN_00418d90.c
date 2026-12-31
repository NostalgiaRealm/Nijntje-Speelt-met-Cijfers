
/* ==== FUN_00418d90 @ 00418d90 ==== 
 * signature: undefined __register FUN_00418d90(int * param_1, int * param_2)
 * body: 00418d90-00418ddc
 */

void FUN_00418d90(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_8);
  iVar1 = FUN_00404488(local_8);
  FUN_004198b4(param_2,local_8,iVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00418de4;
  pcStack_18 = (code *)0x418ddc;
  FUN_004041c8(&local_8);
  return;
}


