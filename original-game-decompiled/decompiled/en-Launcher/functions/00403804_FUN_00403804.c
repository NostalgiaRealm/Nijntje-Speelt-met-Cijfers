
/* ==== FUN_00403804 @ 00403804 ==== 
 * signature: int * __register FUN_00403804(int * param_1, char param_2)
 * body: 00403804-00403812
 */

int * FUN_00403804(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}


