
/* ==== FUN_0045969c @ 0045969c ==== 
 * signature: int __register FUN_0045969c(int * param_1, int param_2)
 * body: 0045969c-00459705
 */

int FUN_0045969c(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1[5] != 200) && (param_1[5] != 0xc9)) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x14;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  iVar1 = FUN_00459708(param_1);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iVar1 = 1;
    }
    else if (iVar1 == 2) {
      if (param_2 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x33;
        (**(code **)*param_1)();
      }
      FUN_00464b94((int)param_1);
      iVar1 = 2;
    }
  }
  return iVar1;
}


