
/* ==== FUN_00465528 @ 00465528 ==== 
 * signature: undefined __register FUN_00465528(int * param_1)
 * body: 00465528-0046573d
 */

void FUN_00465528(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_10;
  
  iVar1 = param_1[0xe];
  if (param_1[5] != 100) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x14;
    *(int *)(iVar2 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  if ((iVar1 == 3) && (param_1[0xf] == 3)) {
    local_10 = 10;
  }
  else if (iVar1 < 5) {
    local_10 = iVar1 * 4 + 2;
  }
  else {
    local_10 = iVar1 * 6;
  }
  if ((param_1[0x5b] == 0) || (param_1[0x5c] < local_10)) {
    iVar2 = local_10;
    if (local_10 < 0xb) {
      iVar2 = 10;
    }
    param_1[0x5c] = iVar2;
    iVar2 = (**(code **)param_1[1])(param_1,0,iVar2 * 0x24);
    param_1[0x5b] = iVar2;
  }
  piVar3 = (int *)param_1[0x5b];
  param_1[0x2a] = (int)piVar3;
  param_1[0x29] = local_10;
  if ((iVar1 == 3) && (param_1[0xf] == 3)) {
    piVar3 = FUN_004654dc(piVar3,3,0,1);
    puVar4 = FUN_00465478(piVar3,0,1,2,0,5);
    puVar4 = FUN_00465478(puVar4,2,1,1,0,0x3f);
    puVar4 = FUN_00465478(puVar4,1,1,1,0,0x3f);
    puVar4 = FUN_00465478(puVar4,0,6,2,0,0x3f);
    piVar3 = FUN_00465478(puVar4,0,1,1,2,0x3f);
    piVar3 = FUN_004654dc(piVar3,3,1,0);
    puVar4 = FUN_00465478(piVar3,2,1,0,1,0x3f);
    puVar4 = FUN_00465478(puVar4,1,1,0,1,0x3f);
    FUN_00465478(puVar4,0,1,0,1,0x3f);
  }
  else {
    piVar3 = FUN_004654dc(piVar3,iVar1,0,1);
    puVar4 = (undefined4 *)FUN_004654a0(piVar3,iVar1,1,2,0,5);
    puVar4 = (undefined4 *)FUN_004654a0(puVar4,iVar1,6,2,0,0x3f);
    piVar3 = (int *)FUN_004654a0(puVar4,iVar1,1,1,2,0x3f);
    piVar3 = FUN_004654dc(piVar3,iVar1,1,0);
    FUN_004654a0(piVar3,iVar1,1,0,1,0x3f);
  }
  return;
}


