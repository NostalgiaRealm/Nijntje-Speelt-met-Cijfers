
/* ==== FUN_00448bf4 @ 00448bf4 ==== 
 * signature: undefined __register FUN_00448bf4(int * param_1, char param_2)
 * body: 00448bf4-00448c1c
 */

void FUN_00448bf4(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x3d)) {
    *(char *)((int)param_1 + 0x3d) = param_2;
    if (((char)param_1[0xe] != '\0') && (*(char *)((int)param_1 + 0x3d) != '\0')) {
      FUN_004484b8((int)param_1);
    }
    (**(code **)(*param_1 + 0x3c))(param_1,1);
  }
  return;
}


