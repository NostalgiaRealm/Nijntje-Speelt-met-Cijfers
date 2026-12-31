
/* ==== FUN_004188dc @ 004188dc ==== 
 * signature: undefined __register FUN_004188dc(int * param_1, undefined4 param_2)
 * body: 004188dc-00418953
 */

void FUN_004188dc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_2;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar1 + -1) {
    local_c = 0;
    do {
      (**(code **)(*param_1 + 0xc))(param_1,local_c,&local_10);
      iVar2 = (**(code **)(*param_1 + 0x34))(param_1,local_10,local_8);
      if (iVar2 == 0) goto LAB_0041893e;
      local_c = local_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  local_c = -1;
LAB_0041893e:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0041895b;
  pcStack_24 = (code *)0x418953;
  FUN_004041c8(&local_10);
  return;
}


