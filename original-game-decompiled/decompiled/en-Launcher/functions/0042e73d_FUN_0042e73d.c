
/* ==== FUN_0042e73d @ 0042e73d ==== 
 * signature: undefined4 __register FUN_0042e73d(int param_1, uint param_2)
 * body: 0042e73d-0042e73f
 */

undefined4 FUN_0042e73d(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 6) != '\0') && (*(int *)(param_1 + 8 + (param_2 & 0xff) * 4) == 0)) {
    uVar1 = (**(code **)PTR_DAT_004838b4)();
    *(undefined4 *)(param_1 + 8 + (param_2 & 0x7f) * 4) = uVar1;
  }
  return *(undefined4 *)(param_1 + 8 + (param_2 & 0xff) * 4);
}


