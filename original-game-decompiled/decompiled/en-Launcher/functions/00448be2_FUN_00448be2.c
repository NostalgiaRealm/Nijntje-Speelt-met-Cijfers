
/* ==== FUN_00448be2 @ 00448be2 ==== 
 * signature: undefined4 __register FUN_00448be2(int param_1)
 * body: 00448be2-00448be3
 */

undefined4 FUN_00448be2(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 100);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 0x70);
}


