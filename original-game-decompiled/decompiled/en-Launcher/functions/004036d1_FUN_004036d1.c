
/* ==== FUN_004036d1 @ 004036d1 ==== 
 * signature: undefined __register FUN_004036d1(int * param_1, ushort * param_2)
 * body: 004036d1-004036d3
 */

void FUN_004036d1(int *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 unaff_ESI;
  bool bVar2;
  
  uVar1 = *param_2;
  if ((uVar1 != 0) && (bVar2 = uVar1 == 0xc000, uVar1 < 0xc000)) {
    FUN_00403644(*param_1);
    if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x004036f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)unaff_ESI >> 0x10),uVar1))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004036f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + -0x10))();
  return;
}


