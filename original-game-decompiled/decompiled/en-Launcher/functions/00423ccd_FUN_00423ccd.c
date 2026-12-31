
/* ==== FUN_00423ccd @ 00423ccd ==== 
 * signature: undefined4 __register FUN_00423ccd(int param_1)
 * body: 00423ccd-00423ccf
 */

undefined4 FUN_00423ccd(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))();
  }
  return uVar1;
}


