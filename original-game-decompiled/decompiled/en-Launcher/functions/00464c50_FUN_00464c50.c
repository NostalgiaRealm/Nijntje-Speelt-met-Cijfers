
/* ==== FUN_00464c50 @ 00464c50 ==== 
 * signature: undefined4 __register FUN_00464c50(int * param_1)
 * body: 00464c50-00464c97
 */

undefined4 FUN_00464c50(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[6];
  iVar2 = FUN_00457f50();
  if (iVar2 != 0x1000) {
    *(undefined4 *)(*param_1 + 0x14) = 0x25;
    (**(code **)*param_1)();
  }
  *puVar1 = puVar1[6];
  puVar1[1] = 0x1000;
  return 1;
}


