
/* ==== FUN_00429e9c @ 00429e9c ==== 
 * signature: undefined __register FUN_00429e9c(void)
 * body: 00429e9c-0042a052
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429e9c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  code *pcStack_8;
  
  pcStack_8 = (code *)0x429ea9;
  FUN_00429e54(DAT_00484a44);
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  if (0 < DAT_00484a40) {
    DAT_00484a40 = DAT_00484a40 + -1;
  }
  if ((DAT_00484a3c != (HMODULE)0x0) && (DAT_00484a40 == 0)) {
    pcStack_8 = (code *)&stack0xfffffffc;
    FreeLibrary(DAT_00484a3c);
    DAT_00484a3c = (HMODULE)0x0;
    DAT_0048497c = 0;
    DAT_00484980 = 0;
    DAT_00484984 = 0;
    _DAT_00484988 = 0;
    _DAT_0048498c = 0;
    _DAT_00484990 = 0;
    _DAT_00484994 = 0;
    _DAT_00484998 = 0;
    _DAT_0048499c = 0;
    _DAT_004849a0 = 0;
    _DAT_004849a4 = 0;
    DAT_004849a8 = 0;
    _DAT_004849ac = 0;
    _DAT_004849b0 = 0;
    DAT_004849b4 = 0;
    _DAT_004849b8 = 0;
    _DAT_004849bc = 0;
    _DAT_004849c0 = 0;
    _DAT_004849c4 = 0;
    _DAT_004849c8 = 0;
    _DAT_004849cc = 0;
    _DAT_004849d0 = 0;
    _DAT_004849d4 = 0;
    _DAT_004849d8 = 0;
    _DAT_004849dc = 0;
    _DAT_004849e0 = 0;
    _DAT_004849e4 = 0;
    _DAT_004849e8 = 0;
    _DAT_004849ec = 0;
    _DAT_004849f0 = 0;
    _DAT_004849f4 = 0;
    _DAT_004849f8 = 0;
    _DAT_004849fc = 0;
    _DAT_00484a00 = 0;
    _DAT_00484a04 = 0;
    _DAT_00484a08 = 0;
    DAT_00484a0c = 0;
    DAT_00484a10 = 0;
    _DAT_00484a14 = 0;
    _DAT_00484a18 = 0;
    _DAT_00484a1c = 0;
    _DAT_00484a20 = 0;
    _DAT_00484a24 = 0;
    _DAT_00484a28 = 0;
    _DAT_00484a2c = 0;
    DAT_00484a30 = 0;
    _DAT_00484a34 = 0;
  }
  *in_FS_OFFSET = uStack_10;
  pcStack_8 = FUN_0042a05a;
  pcStack_c = (code *)0x42a052;
  FUN_00429e5c(DAT_00484a44);
  return;
}


