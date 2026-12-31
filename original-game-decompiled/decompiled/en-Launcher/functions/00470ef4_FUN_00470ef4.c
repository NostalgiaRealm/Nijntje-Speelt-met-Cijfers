
/* ==== FUN_00470ef4 @ 00470ef4 ==== 
 * signature: undefined __register FUN_00470ef4(int param_1, int param_2)
 * body: 00470ef4-00470f2b
 */

void FUN_00470ef4(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_2 < 0) && (*(int *)(*(int *)(param_1 + 0xc) + 8) <= param_2)) {
    piVar1 = FUN_0040c080((int *)&DAT_0046b1e4,'\x01',(undefined4 *)"Sprite index out of bounds");
    FUN_00403c04((int)piVar1);
    return;
  }
  FUN_00417a10(*(undefined4 **)(param_1 + 0xc),param_2);
  return;
}


