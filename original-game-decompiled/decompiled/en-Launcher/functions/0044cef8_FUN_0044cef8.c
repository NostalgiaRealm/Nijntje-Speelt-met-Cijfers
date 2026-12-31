
/* ==== FUN_0044cef8 @ 0044cef8 ==== 
 * signature: undefined __register FUN_0044cef8(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 0044cef8-0044cf05
 */

void FUN_0044cef8(undefined4 param_1,undefined2 param_2,int param_3)

{
  byte *pbVar1;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  
  pbVar1 = (byte *)(unaff_EBP + 0x6f + param_3 * 2);
  *pbVar1 = *pbVar1 | (byte)param_2;
  out(*unaff_ESI,param_2);
  return;
}


