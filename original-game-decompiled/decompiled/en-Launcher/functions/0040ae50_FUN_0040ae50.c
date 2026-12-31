
/* ==== FUN_0040ae50 @ 0040ae50 ==== 
 * signature: undefined __register FUN_0040ae50(int * param_1, byte * param_2, undefined4 param_3)
 * body: 0040ae50-0040aea4
 */

void FUN_0040ae50(int *param_1,byte *param_2,undefined4 param_3)

{
  undefined4 local_104 [64];
  
  if (param_2 == (byte *)0x0) {
    FUN_0040a69c(&DAT_0040aea8,0,param_3,(int)&stack0xfffffffc);
  }
  else {
    FUN_0040a69c(param_2,param_2,param_3,(int)&stack0xfffffffc);
  }
  FUN_004042b8(param_1,local_104,0);
  return;
}


