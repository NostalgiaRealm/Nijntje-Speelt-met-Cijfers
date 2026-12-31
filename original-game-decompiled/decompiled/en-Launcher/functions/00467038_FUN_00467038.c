
/* ==== FUN_00467038 @ 00467038 ==== 
 * signature: undefined __register FUN_00467038(int * param_1, int param_2)
 * body: 00467038-00467076
 */

void FUN_00467038(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x53];
  if (param_1[0x2b] == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(int *)(iVar1 + 0x14) = param_2;
    if (param_2 == 0) {
      *(code **)(iVar1 + 4) = FUN_00467078;
      return;
    }
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)();
  }
  return;
}


