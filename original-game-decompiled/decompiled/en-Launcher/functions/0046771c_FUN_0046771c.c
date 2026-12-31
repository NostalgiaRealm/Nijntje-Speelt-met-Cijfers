
/* ==== FUN_0046771c @ 0046771c ==== 
 * signature: undefined __register FUN_0046771c(int * param_1, int param_2)
 * body: 0046771c-004677ae
 */

void FUN_0046771c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x55];
  *(undefined4 *)(iVar1 + 8) = 0;
  FUN_004676d0((int)param_1);
  if (param_2 == 0) {
    if (*(int *)(iVar1 + 0x40) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    *(code **)(iVar1 + 4) = FUN_004677b0;
  }
  else if (param_2 == 2) {
    if (*(int *)(iVar1 + 0x40) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    *(code **)(iVar1 + 4) = FUN_00467c44;
  }
  else if (param_2 == 3) {
    if (*(int *)(iVar1 + 0x40) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    *(code **)(iVar1 + 4) = FUN_004679c0;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)();
  }
  return;
}


