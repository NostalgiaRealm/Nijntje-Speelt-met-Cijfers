
/* ==== FUN_0047b104 @ 0047b104 ==== 
 * signature: undefined __register FUN_0047b104(int param_1, int param_2, undefined4 param_3)
 * body: 0047b104-0047b13e
 */

void FUN_0047b104(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0xc) <= param_2)) {
    piVar1 = FUN_0040c080((int *)&DAT_00475f50,'\x01',
                          (undefined4 *)
                          "Specified index extends outside of procedure\'s boundaries.");
    FUN_00403c04((int)piVar1);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0xc))
            (*(int **)(param_1 + 8),*(int *)(param_1 + 4) + param_2,param_3);
  return;
}


