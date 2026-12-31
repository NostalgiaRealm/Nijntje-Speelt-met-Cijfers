
/* ==== FUN_00466f70 @ 00466f70 ==== 
 * signature: undefined __register FUN_00466f70(int * param_1, int param_2)
 * body: 00466f70-00467037
 */

void FUN_00466f70(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x24);
  param_1[0x52] = (int)puVar1;
  *puVar1 = FUN_00466d50;
  puVar1[1] = FUN_00466eec;
  puVar1[2] = FUN_00466f14;
  puVar1[4] = 0;
  FUN_00466508(param_1);
  if (param_1[0x2a] == 0) {
    param_1[0x38] = 0;
    param_1[0x29] = 1;
  }
  else {
    FUN_004666cc(param_1);
  }
  if (param_1[0x38] != 0) {
    param_1[0x2d] = 1;
  }
  if (param_2 == 0) {
    puVar1[5] = 0;
  }
  else if (param_1[0x2d] == 0) {
    puVar1[5] = 2;
  }
  else {
    puVar1[5] = 1;
  }
  puVar1[8] = 0;
  puVar1[6] = 0;
  if (param_1[0x2d] == 0) {
    puVar1[7] = param_1[0x29];
  }
  else {
    puVar1[7] = param_1[0x29] * 2;
  }
  return;
}


