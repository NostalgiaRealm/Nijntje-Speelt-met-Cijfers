
/* ==== FUN_00451644 @ 00451644 ==== 
 * signature: undefined __register FUN_00451644(int param_1, undefined4 param_2)
 * body: 00451644-00451693
 */

void FUN_00451644(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  
  if ((*(char *)(param_1 + 0x22e) != '\0') && (*(int *)(param_1 + 0x220) != 0)) {
    FUN_00437dd8(*(int *)(param_1 + 0x220),0xb004,0,param_2);
  }
  if (*(char *)(param_1 + 0x22f) == '\x02') {
    pvVar1 = FUN_0045025c(param_1);
    if (pvVar1 != (HANDLE)0x0) {
      pvVar1 = FUN_0045025c(param_1);
      FUN_00451644((int)pvVar1,param_2);
    }
  }
  return;
}


