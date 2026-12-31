
/* ==== FUN_00406304 @ 00406304 ==== 
 * signature: undefined __register FUN_00406304(void)
 * body: 00406304-00406347
 */

void FUN_00406304(void)

{
  SIZE_T SVar1;
  LPVOID lpTlsValue;
  
  SVar1 = FUN_004062fc();
  if (SVar1 != 0) {
    if (_tls_index == 0xffffffff) {
      FUN_004041bc(0xe2);
    }
    lpTlsValue = (LPVOID)FUN_004062f0(SVar1);
    if (lpTlsValue == (LPVOID)0x0) {
      FUN_004041bc(0xe2);
    }
    else {
      TlsSetValue(_tls_index,lpTlsValue);
    }
  }
  return;
}


