
/* ==== FUN_00403fc0 @ 00403fc0 ==== 
 * signature: undefined __register FUN_00403fc0(void)
 * body: 00403fc0-00404019
 */

void FUN_00403fc0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0x10;
  iVar1 = DAT_00482000;
  do {
    s_Runtime_error_at_00000000_0048206c[uVar2 & 0xff] = (char)(iVar1 % 10) + '0';
    iVar1 = iVar1 / 10;
    uVar2 = uVar2 - 1;
  } while (iVar1 != 0);
  uVar3 = 0x1c;
  uVar2 = DAT_00482004;
  do {
    s_Runtime_error_at_00000000_0048206c[uVar3 & 0xff] = (&DAT_0048208c)[uVar2 & 0xf];
    uVar2 = uVar2 >> 4;
    uVar3 = uVar3 - 1;
  } while (uVar2 != 0);
  return;
}


