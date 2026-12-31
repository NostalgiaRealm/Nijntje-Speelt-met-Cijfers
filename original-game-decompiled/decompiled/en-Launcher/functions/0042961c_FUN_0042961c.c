
/* ==== FUN_0042961c @ 0042961c ==== 
 * signature: undefined __register FUN_0042961c(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0042961c-004296f6
 */

void FUN_0042961c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  local_14 = (int *)0x0;
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcVar1 = (code *)&stack0xfffffffc;
  local_8 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    FUN_0040421c((int *)(param_1 + 0x24),param_3);
    pcVar1 = pcStack_24;
  }
  pcStack_24 = pcVar1;
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  if (iVar5 == 0) {
    piVar3 = FUN_0040c13c((int *)&DAT_00428b0c,'\x01',&PTR_DAT_00428d20);
    FUN_00403c04((int)piVar3);
  }
  else if (-1 < iVar5 + -1) {
    iVar6 = 0;
    do {
      iVar4 = FUN_00427f64(*(undefined4 **)(param_1 + 0x14),iVar6);
      FUN_00405c30((int *)&local_c,*(int **)(iVar4 + 4));
      FUN_00405c5c((int *)&local_10,local_c);
      cVar2 = (**(code **)(*local_10 + 0x30))(local_10,local_8);
      if (cVar2 != '\0') {
        FUN_00405c5c((int *)&local_14,local_c);
        (**(code **)(*local_14 + 0x34))(local_14,local_8);
        break;
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004296fe;
  pcStack_28 = (code *)0x4296ee;
  FUN_00404c9c((int *)&local_14,&DAT_00428a10,2);
  pcStack_28 = (code *)0x4296f6;
  FUN_00405c18((int *)&local_c);
  return;
}


