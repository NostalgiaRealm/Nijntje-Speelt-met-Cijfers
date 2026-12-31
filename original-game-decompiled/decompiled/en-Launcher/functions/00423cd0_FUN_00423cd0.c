
/* ==== FUN_00423cd0 @ 00423cd0 ==== 
 * signature: undefined4 __register FUN_00423cd0(int param_1)
 * body: 00423cd0-00423ce4
 */

undefined4 FUN_00423cd0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))();
  }
  return uVar1;
}


