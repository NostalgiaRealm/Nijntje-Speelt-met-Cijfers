
/* ==== FUN_00429041 @ 00429041 ==== 
 * signature: undefined __register FUN_00429041(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00429041-00429170;00429178-004291d5
 */

void FUN_00429041(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if ((*(undefined4 **)(param_1 + 0x10))[2] == 1) {
    puStack_2c = (undefined1 *)0x429073;
    pcStack_20 = (code *)&stack0xfffffffc;
    iVar3 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),0);
    puStack_2c = (undefined1 *)0x42907b;
    cVar2 = (**(code **)(**(int **)(iVar3 + 4) + 0x18))();
    if (cVar2 != '\0') {
      puStack_2c = (undefined1 *)0x42908d;
      iVar3 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),0);
      puStack_2c = (undefined1 *)0x429095;
      (**(code **)(**(int **)(iVar3 + 4) + 0x1c))();
    }
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) {
      puStack_2c = (undefined1 *)0x4290b0;
      pcStack_20 = (code *)&stack0xfffffffc;
      local_8 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',param_3);
      pcStack_30 = thunk_FUN_00403bcc;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 8);
      puStack_2c = &stack0xfffffffc;
      if (-1 < iVar3 + -1) {
        local_c = 0;
        puStack_2c = &stack0xfffffffc;
        local_10 = iVar3;
        do {
          iVar3 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),local_c);
          cVar2 = (**(code **)(**(int **)(iVar3 + 4) + 0x18))();
          if (cVar2 != '\0') {
            (**(code **)(**(int **)(iVar3 + 4) + 0xc))(*(int **)(iVar3 + 4),&local_14);
            (**(code **)(*local_8 + 0x3c))(local_8,local_14,iVar3);
          }
          local_c = local_c + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      iVar3 = (**(code **)(*local_8 + 0x14))();
      if (iVar3 < 2) {
        iVar3 = (**(code **)(*local_8 + 0x18))(local_8,0);
        (**(code **)(**(int **)(iVar3 + 4) + 0x1c))();
      }
      else {
        (**(code **)(*local_8 + 0x90))();
        local_c = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),local_8);
        iVar3 = (**(code **)(*local_8 + 0x18))(local_8,local_c);
        (**(code **)(**(int **)(iVar3 + 4) + 0x1c))();
      }
      *in_FS_OFFSET = uStack_34;
      puStack_2c = (undefined1 *)0x4291c0;
      pcStack_30 = (code *)0x429170;
      FUN_00403478(local_8);
      return;
    }
    pcVar1 = (code *)&stack0xfffffffc;
    if (0 < (int)(*(undefined4 **)(param_1 + 0x10))[2]) {
      puStack_2c = (undefined1 *)0x42918a;
      iVar3 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),0);
      puStack_2c = (undefined1 *)0x429192;
      cVar2 = (**(code **)(**(int **)(iVar3 + 4) + 0x18))();
      pcVar1 = pcStack_20;
      if (cVar2 != '\0') {
        puStack_2c = (undefined1 *)0x4291a0;
        iVar3 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),0);
        puStack_2c = (undefined1 *)0x4291a8;
        (**(code **)(**(int **)(iVar3 + 4) + 0x1c))();
        goto LAB_004291c0;
      }
    }
    pcStack_20 = pcVar1;
    puStack_2c = (undefined1 *)0x4291bb;
    piVar4 = FUN_0040c13c((int *)&DAT_00428b0c,'\x01',&PTR_DAT_00428d08);
    puStack_2c = (undefined1 *)0x4291c0;
    FUN_00403c04((int)piVar4);
  }
LAB_004291c0:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004291dd;
  pcStack_24 = (code *)0x4291d5;
  FUN_004041c8(&local_14);
  return;
}


