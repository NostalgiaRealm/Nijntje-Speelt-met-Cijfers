
/* ==== FUN_00453fc8 @ 00453fc8 ==== 
 * signature: undefined __register FUN_00453fc8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00453fc8-00453fec
 */

void FUN_00453fc8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026dc(0xc);
  *puVar1 = *(undefined4 *)(param_1 + 0x5c);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined4 **)(param_1 + 0x5c) = puVar1;
  return;
}


