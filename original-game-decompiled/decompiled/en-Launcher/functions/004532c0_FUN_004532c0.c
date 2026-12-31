
/* ==== FUN_004532c0 @ 004532c0 ==== 
 * signature: undefined4 __register FUN_004532c0(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004532c0-004532ec
 */

undefined4 FUN_004532c0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) &&
     (uVar1 = FUN_00403674(param_1,*(undefined4 *)(*(int *)(param_4 + -4) + 8),param_3),
     (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


