
/* ==== FUN_00403604 @ 00403604 ==== 
 * signature: undefined4 __register FUN_00403604(int * param_1, int param_2)
 * body: 00403604-00403624
 */

undefined4 FUN_00403604(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = thunk_FUN_004036a8(*param_1,param_2);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return 0;
}


