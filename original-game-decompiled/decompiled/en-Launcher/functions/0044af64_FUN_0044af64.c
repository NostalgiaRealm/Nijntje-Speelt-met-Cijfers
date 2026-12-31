
/* ==== FUN_0044af64 @ 0044af64 ==== 
 * signature: undefined __register FUN_0044af64(int * param_1, int param_2, undefined4 * param_3, ushort param_4)
 * body: 0044af64-0044b049
 */

void FUN_0044af64(int *param_1,int param_2,undefined4 *param_3,ushort param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 local_19;
  undefined4 uStack_15;
  undefined4 uStack_11;
  undefined4 uStack_d;
  char local_9;
  int *local_8;
  
  local_19 = *param_3;
  uStack_15 = param_3[1];
  uStack_11 = param_3[2];
  uStack_d = param_3[3];
  if ((*(int *)PTR_DAT_004838fc < 5) &&
     ((*(int *)PTR_DAT_004838fc != 4 || (*(int *)PTR_DAT_00483ac0 < 1)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_8 = param_1;
  piVar2 = (int *)FUN_00403674(param_1,param_2,param_3);
  uVar3 = FUN_00403604(piVar2,(int)&PTR_FUN_004455ec);
  local_9 = (char)uVar3;
  if (((param_4 & 1) == 0) || ((local_9 != '\0' && ((local_9 == '\0' || (bVar1)))))) {
    if ((bVar1) && ((param_4 & 0x80) != 0)) {
      FUN_0042115c(*(int **)(param_2 + 0x14),0xff000004);
      FUN_00420990(*(int **)(param_2 + 0xc),-0xffffef,extraout_ECX_00);
      uVar4 = extraout_var_00;
    }
    else {
      FUN_0042115c(*(int **)(param_2 + 0x14),0xff000004);
      FUN_00420990(*(int **)(param_2 + 0xc),-0xfffff9,extraout_ECX_01);
      uVar4 = extraout_var_01;
    }
  }
  else {
    FUN_0042115c(*(int **)(param_2 + 0x14),0xff00000d);
    FUN_00420990(*(int **)(param_2 + 0xc),-0xfffff2,extraout_ECX);
    uVar4 = extraout_var;
  }
  (**(code **)(*local_8 + 0x30))
            (local_8,param_2,&local_19,CONCAT31((int3)(CONCAT22(uVar4,param_4) >> 8),local_9),
             CONCAT22(uVar4,param_4));
  return;
}


