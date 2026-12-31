
/* ==== FUN_00418968 @ 00418968 ==== 
 * signature: undefined __register FUN_00418968(int * param_1, undefined4 param_2)
 * body: 00418968-00418a2a
 */

void FUN_00418968(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  PCNZCH pCVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_1c;
  undefined *local_18;
  int local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_1c = 0;
  local_18 = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_2;
  iVar2 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar2 + -1) {
    local_c = 0;
    local_14 = iVar2;
    do {
      (**(code **)(*param_1 + 0xc))(param_1,local_c,&local_10);
      uVar1 = FUN_00418fc8((int)param_1);
      FUN_004043b0((int *)&local_18,CONCAT31(extraout_var,uVar1));
      pCVar3 = FUN_0040cde4(local_18,local_10);
      if (pCVar3 != (PCNZCH)0x0) {
        FUN_004046e8((int)local_10,1,(uint)(pCVar3 + -1),&local_1c);
        iVar2 = (**(code **)(*param_1 + 0x34))(param_1,local_1c,local_8);
        if (iVar2 == 0) goto LAB_00418a08;
      }
      local_c = local_c + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  local_c = -1;
LAB_00418a08:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00418a32;
  pcStack_2c = (code *)0x418a22;
  FUN_004041ec(&local_1c,2);
  pcStack_2c = (code *)0x418a2a;
  FUN_004041c8((int *)&local_10);
  return;
}


