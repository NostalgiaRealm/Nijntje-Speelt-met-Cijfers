
/* ==== FUN_0040f4ae @ 0040f4ae ==== 
 * signature: undefined __register FUN_0040f4ae(DWORD param_1, uint param_2, uint param_3)
 * body: 0040f4ae-0040f4af
 */

void FUN_0040f4ae(DWORD param_1,uint param_2,uint param_3)

{
  if (param_1 != 0) {
    if (param_1 == 0x80020005) {
      FUN_0040f070(param_2,param_3);
    }
    else if (param_1 == 0x8002000a) {
      FUN_0040f160(param_2,param_3);
    }
    else {
      FUN_0040f250(param_1);
    }
  }
  return;
}


