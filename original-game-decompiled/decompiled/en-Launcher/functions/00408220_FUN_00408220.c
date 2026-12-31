
/* ==== FUN_00408220 @ 00408220 ==== 
 * signature: undefined __register FUN_00408220(undefined4 param_1)
 * body: 00408220-00408254
 */

void FUN_00408220(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026dc(0xc);
  *puVar1 = DAT_00482134;
  puVar1[1] = *(undefined4 *)PTR_DAT_004837e4;
  puVar1[2] = param_1;
  DAT_00482134 = puVar1;
  *(code **)PTR_DAT_004837e4 = FUN_004081f4;
  return;
}


