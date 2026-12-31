
/* ==== FUN_00469320 @ 00469320 ==== 
 * signature: undefined __register FUN_00469320(int * param_1)
 * body: 00469320-00469399
 */

void FUN_00469320(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x30);
  param_1[0x59] = (int)puVar1;
  *puVar1 = FUN_00468e84;
  if (param_1[0x30] == 1) {
    puVar1[1] = FUN_0046903c;
    puVar1[2] = FUN_00469e70;
  }
  else if (param_1[0x30] == 2) {
    puVar1[1] = FUN_00469190;
    puVar1[7] = FUN_0046a0dc;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x30;
    (**(code **)*param_1)();
  }
  iVar2 = 0;
  puVar1 = puVar1 + 3;
  do {
    iVar2 = iVar2 + 1;
    *puVar1 = 0;
    puVar1[5] = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 4);
  return;
}


