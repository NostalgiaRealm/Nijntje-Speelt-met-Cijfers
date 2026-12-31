
/* ==== FUN_00429500 @ 00429500 ==== 
 * signature: undefined __register FUN_00429500(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00429500-004295f2
 */

void FUN_00429500(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_3;
  local_8 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    FUN_0040421c((int *)(param_1 + 0x24),param_3);
    pcVar1 = pcStack_2c;
  }
  pcStack_2c = pcVar1;
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  if (iVar5 == 0) {
    piVar3 = FUN_0040c13c((int *)&DAT_00428b0c,'\x01',&PTR_DAT_00428d18);
    FUN_00403c04((int)piVar3);
  }
  else if (-1 < iVar5 + -1) {
    local_10 = 0;
    do {
      iVar4 = FUN_00427f64(*(undefined4 **)(param_1 + 0x14),local_10);
      FUN_00405c30((int *)&local_14,*(int **)(iVar4 + 4));
      FUN_00405c5c((int *)&local_18,local_14);
      cVar2 = (**(code **)(*local_18 + 0x38))(local_18,local_8,local_c);
      if (cVar2 != '\0') {
        FUN_00405c5c((int *)&local_1c,local_14);
        (**(code **)(*local_1c + 0x3c))(local_1c,local_8,local_c);
        break;
      }
      local_10 = local_10 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004295fa;
  pcStack_30 = (code *)0x4295ea;
  FUN_00404c9c((int *)&local_1c,&DAT_00428a10,2);
  pcStack_30 = (code *)0x4295f2;
  FUN_00405c18((int *)&local_14);
  return;
}


