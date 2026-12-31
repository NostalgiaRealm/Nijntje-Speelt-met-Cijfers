
/* ==== FUN_00441bc4 @ 00441bc4 ==== 
 * signature: undefined __register FUN_00441bc4(int param_1)
 * body: 00441bc4-00441bdc
 */

void FUN_00441bc4(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)PTR_DAT_00483910)();
  *(char *)(param_1 + 0xc) = '\x01' - (iVar1 == 0);
  return;
}


