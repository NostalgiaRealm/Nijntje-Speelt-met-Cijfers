
/* ==== FUN_004291e3 @ 004291e3 ==== 
 * signature: undefined __register FUN_004291e3(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined2 param_5)
 * body: 004291e3-004291e3
 */

void FUN_004291e3(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined2 param_5)

{
  code *pcVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  piStack_c = (int *)0x0;
  piStack_10 = (int *)0x0;
  piStack_14 = (int *)0x0;
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcVar1 = (code *)&stack0xfffffffc;
  uStack_8 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    FUN_0040421c((int *)(param_1 + 0x24),param_3);
    pcVar1 = pcStack_24;
  }
  pcStack_24 = pcVar1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  if (0 < iVar2) {
    if (iVar2 == 1) {
      iVar2 = FUN_00427f64(*(undefined4 **)(param_1 + 0x18),0);
      FUN_00405c30((int *)&piStack_c,*(int **)(iVar2 + 4));
      uVar3 = CONCAT22(extraout_var,param_5);
      FUN_00405c5c((int *)&piStack_10,piStack_c);
      (**(code **)(*piStack_10 + 0x40))(piStack_10,uStack_8,param_3,param_4,uVar3);
    }
    else {
      iVar2 = FUN_00427f64(*(undefined4 **)(param_1 + 0x18),0);
      FUN_00405c30((int *)&piStack_c,*(int **)(iVar2 + 4));
      uVar3 = CONCAT22(extraout_var_00,param_5);
      FUN_00405c5c((int *)&piStack_14,piStack_c);
      (**(code **)(*piStack_14 + 0x40))(piStack_14,uStack_8,param_3,param_4,uVar3);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004292d0;
  pcStack_28 = (code *)0x4292c0;
  FUN_00404c9c((int *)&piStack_14,&DAT_00428a4c,2);
  pcStack_28 = (code *)0x4292c8;
  FUN_00405c18((int *)&piStack_c);
  return;
}


