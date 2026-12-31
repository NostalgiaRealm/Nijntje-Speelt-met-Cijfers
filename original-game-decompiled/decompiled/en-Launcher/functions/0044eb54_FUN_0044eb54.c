
/* ==== FUN_0044eb54 @ 0044eb54 ==== 
 * signature: undefined __register FUN_0044eb54(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044eb54-0044eb88
 */

void FUN_0044eb54(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if ((char)param_1[0x8d] == '\0') {
    (**(code **)(*param_1 + 0xd4))();
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  if ((*(byte *)(param_1 + 0xbd) & 0x20) != 0) {
    FUN_00403674(param_1,param_2,param_3);
    *(byte *)(param_1 + 0xbd) = *(byte *)(param_1 + 0xbd) & 0xdf;
  }
  return;
}


