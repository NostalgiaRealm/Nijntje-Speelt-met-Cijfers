
/* ==== FUN_00427a2e @ 00427a2e ==== 
 * signature: undefined __register FUN_00427a2e(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 00427a2e-00427a2f
 */

void FUN_00427a2e(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  uint uVar5;
  uint extraout_EDX_00;
  uint uVar6;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  RECT *pRVar8;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  RECT RStack_1c;
  int *piStack_c;
  uint uStack_8;
  
  puStack_2c = (undefined1 *)0x427a4a;
  uStack_8 = param_3;
  piStack_c = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  pcStack_30 = thunk_FUN_00403918;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  (**(code **)(*piStack_c + 0x40))(piStack_c,8);
  (**(code **)(*piStack_c + 0x34))(piStack_c,8);
  piVar1 = (int *)FUN_00425db4(piStack_c,extraout_EDX,extraout_ECX);
  FUN_00421278((int *)piVar1[5],'\0');
  FUN_0042115c((int *)piVar1[5],param_2);
  uVar2 = (**(code **)(*piStack_c + 0x20))();
  pRVar8 = &RStack_1c;
  uVar3 = (**(code **)(*piStack_c + 0x2c))();
  FUN_004165dc(0,0,uVar3,&pRVar8->left,uVar2);
  FUN_00421500(piVar1,&RStack_1c);
  uVar7 = 0;
  uVar2 = extraout_ECX_00;
  do {
    uVar6 = 0;
    do {
      uVar4 = uVar7 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      uVar5 = uVar6 & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      if (uVar4 == uVar5) {
        FUN_004218dc(piVar1,uVar6,uVar7,uStack_8);
        uVar2 = extraout_ECX_01;
        uVar5 = extraout_EDX_00;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 9);
    uVar7 = uVar7 + 1;
  } while (uVar7 != 9);
  FUN_00425a70(piStack_c,uVar5,uVar2);
  *in_FS_OFFSET = uStack_34;
  FUN_00427b26();
  return;
}


