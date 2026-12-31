
/* ==== FUN_00427834 @ 00427834 ==== 
 * signature: undefined __register FUN_00427834(void)
 * body: 00427834-00427892
 */

void FUN_00427834(void)

{
  BYTE BVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = 0;
  iVar2 = MulDiv(8,DAT_00484898,0x48);
  DAT_004824ac = -iVar2;
  if (PTR_DAT_00483bf4[0xc] != '\0') {
    BVar1 = FUN_004277f0();
    if (BVar1 == 0x80) {
      s_MS_Sans_Serif_004824b3[0] = '\x0f';
      s_MS_Sans_Serif_004824b3[1] = -0x7e;
      s_MS_Sans_Serif_004824b3[2] = 'l';
      s_MS_Sans_Serif_004824b3[3] = -0x7e;
      *(undefined4 *)(s_MS_Sans_Serif_004824b3 + (uint)bVar3 * -8 + 4) =
           (&DAT_00427898)[(uint)bVar3 * -2];
      *(undefined4 *)(s_MS_Sans_Serif_004824b3 + (uint)bVar3 * -8 + (uint)bVar3 * -8 + 8) =
           (&DAT_0042789c)[(uint)bVar3 * -2 + (uint)bVar3 * -2];
      *(undefined4 *)
       (s_MS_Sans_Serif_004824b3 + (uint)bVar3 * -8 + (uint)bVar3 * -8 + 8 +
       ((uint)bVar3 * -2 + 1) * 4) =
           (&DAT_0042789c + (uint)bVar3 * -2 + (uint)bVar3 * -2)[(uint)bVar3 * -2 + 1];
      iVar2 = MulDiv(9,DAT_00484898,0x48);
      DAT_004824ac = -iVar2;
      DAT_004824b2 = 0x80;
    }
  }
  return;
}


