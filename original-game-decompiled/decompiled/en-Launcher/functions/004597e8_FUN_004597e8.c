
/* ==== FUN_004597e8 @ 004597e8 ==== 
 * signature: undefined4 __register FUN_004597e8(int * param_1)
 * body: 004597e8-0045981b
 */

undefined4 FUN_004597e8(int *param_1)

{
  int iVar1;
  
  if ((param_1[5] < 0xca) || (0xd2 < param_1[5])) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x14;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  return *(undefined4 *)(param_1[0x6d] + 0x10);
}


