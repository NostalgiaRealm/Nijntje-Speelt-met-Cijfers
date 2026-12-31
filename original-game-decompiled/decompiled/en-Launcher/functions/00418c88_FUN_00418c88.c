
/* ==== FUN_00418c88 @ 00418c88 ==== 
 * signature: undefined __register FUN_00418c88(int * param_1, int param_2)
 * body: 00418c88-00418d06
 */

void FUN_00418c88(int *param_1,int param_2)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x418caf;
  local_c = param_2;
  local_8 = param_1;
  FUN_0041b970(param_2,param_2,0);
  pcStack_20 = (code *)0x418cb7;
  FUN_00418460(local_8);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x44))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_0041aa0c(local_c,uVar3,uVar2);
    if (bVar1) break;
    FUN_0041c610(local_c,&local_10);
    (**(code **)(*local_8 + 0x38))(local_8,local_10);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00418d0e;
  pcStack_24 = (code *)0x418d06;
  FUN_0041851c(local_8);
  return;
}


