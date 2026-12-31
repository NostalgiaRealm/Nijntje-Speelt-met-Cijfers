
/* ==== FUN_00406348 @ 00406348 ==== 
 * signature: LPVOID __register FUN_00406348(void)
 * body: 00406348-00406387
 */

LPVOID FUN_00406348(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_00484664 == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_00406304();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_00484670;
}


