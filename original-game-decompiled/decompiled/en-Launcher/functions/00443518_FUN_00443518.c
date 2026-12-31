
/* ==== FUN_00443518 @ 00443518 ==== 
 * signature: undefined4 __register FUN_00443518(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00443518-0044353d
 */

undefined4 FUN_00443518(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    uVar1 = FUN_00403448((int *)&PTR_FUN_004425d0,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x90) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x90);
}


