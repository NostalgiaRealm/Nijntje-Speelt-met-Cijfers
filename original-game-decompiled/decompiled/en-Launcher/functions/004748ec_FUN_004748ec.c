
/* ==== FUN_004748ec @ 004748ec ==== 
 * signature: undefined __register FUN_004748ec(void)
 * body: 004748ec-00474940
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004748ec(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00484c2c == 0;
  _DAT_00484c2c = _DAT_00484c2c + -1;
  if (bVar1) {
    FUN_00473e34();
    *(code **)PTR_DAT_00483a98 = FUN_004744a8;
    *(code **)PTR_DAT_00483818 = FUN_00474718;
    *(code **)PTR_DAT_00483ae4 = FUN_00473f38;
    if (*PTR_DAT_004837b4 == '\0') {
      DAT_00484c38 = *(undefined4 *)PTR_DAT_004839bc;
      *(code **)PTR_DAT_004839bc = FUN_004747f4;
    }
  }
  return;
}


