
/* ==== FUN_0040821e @ 0040821e ==== 
 * signature: undefined __register FUN_0040821e(undefined4 param_1)
 * body: 0040821e-0040821f
 */

void FUN_0040821e(undefined4 param_1)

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


