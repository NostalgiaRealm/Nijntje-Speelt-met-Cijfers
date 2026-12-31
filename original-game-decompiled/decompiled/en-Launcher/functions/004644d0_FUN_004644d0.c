
/* ==== FUN_004644d0 @ 004644d0 ==== 
 * signature: undefined4 __register FUN_004644d0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004644d0-00464575;00464596-004645b9;004645f2-004647d9
 */

undefined4 FUN_004644d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  do {
    if (param_1[0x68] == 0) {
      if (*(int *)(param_1[0x6e] + 0xc) == 0) {
        iVar1 = FUN_00464434(param_1);
        param_3 = extraout_ECX;
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        iVar1 = FUN_00464320(param_1);
        param_3 = extraout_ECX_00;
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
    iVar1 = param_1[0x68];
    if (iVar1 < 0xcd) {
      if (iVar1 < 0xc5) {
        if (iVar1 < 0xc3) {
          if (iVar1 == 0xc2) {
            iVar1 = FUN_00462d5c(param_1,1,0);
            if (iVar1 == 0) {
              return 0;
            }
          }
          else {
            if (iVar1 == 1) goto switchD_004645b3_caseD_d0;
            if (1 < iVar1 - 0xc0U) goto switchD_0046456f_default;
            iVar1 = FUN_00462d5c(param_1,0,0);
            if (iVar1 == 0) {
              return 0;
            }
          }
        }
        else {
          if (iVar1 == 0xc3) goto switchD_0046456f_caseD_c5;
          if (iVar1 != 0xc4) goto switchD_0046456f_default;
          iVar1 = FUN_0046341c(param_1);
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
      else {
        switch(iVar1 + -0xc5) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
switchD_0046456f_caseD_c5:
          iVar1 = *param_1;
          *(undefined4 *)(iVar1 + 0x14) = 0x3c;
          *(int *)(iVar1 + 0x18) = param_1[0x68];
          (**(code **)*param_1)();
          break;
        case 4:
          iVar1 = FUN_00462d5c(param_1,0,1);
          if (iVar1 == 0) {
            return 0;
          }
          break;
        case 5:
          iVar1 = FUN_00462d5c(param_1,1,1);
          if (iVar1 == 0) {
            return 0;
          }
          break;
        case 7:
          iVar1 = FUN_00464284(param_1,iVar1 + -0xc5,param_3);
          if (iVar1 == 0) {
            return 0;
          }
          break;
        default:
switchD_0046456f_default:
          iVar1 = *param_1;
          *(undefined4 *)(iVar1 + 0x14) = 0x44;
          *(int *)(iVar1 + 0x18) = param_1[0x68];
          (**(code **)*param_1)();
        }
      }
    }
    else if (iVar1 < 0xdc) {
      if (iVar1 == 0xdb) {
        iVar1 = FUN_00463750(param_1);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        switch(iVar1) {
        case 0xcd:
        case 0xce:
        case 0xcf:
          goto switchD_0046456f_caseD_c5;
        case 0xd0:
        case 0xd1:
        case 0xd2:
        case 0xd3:
        case 0xd4:
        case 0xd5:
        case 0xd6:
        case 0xd7:
switchD_004645b3_caseD_d0:
          iVar1 = *param_1;
          *(undefined4 *)(iVar1 + 0x14) = 0x5c;
          *(int *)(iVar1 + 0x18) = param_1[0x68];
          (**(code **)(*param_1 + 4))(param_1,1);
          break;
        case 0xd8:
          iVar1 = FUN_00462ca8(param_1);
          if (iVar1 == 0) {
            return 0;
          }
          break;
        case 0xd9:
          *(undefined4 *)(*param_1 + 0x14) = 0x55;
          (**(code **)(*param_1 + 4))(param_1,1);
          param_1[0x68] = 0;
          return 2;
        case 0xda:
          iVar1 = FUN_004630dc(param_1);
          if (iVar1 != 0) {
            param_1[0x68] = 0;
            return 1;
          }
          return 0;
        default:
          goto switchD_0046456f_default;
        }
      }
    }
    else if (iVar1 == 0xdc) {
      iVar1 = FUN_00464284(param_1,0,param_3);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (iVar1 == 0xdd) {
      iVar1 = FUN_004639ec(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (iVar1 - 0xe0U < 0x10) {
      iVar1 = (**(code **)(param_1[0x6e] + -0x360 + param_1[0x68] * 4))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      if (iVar1 - 0xe0U != 0x1e) goto switchD_0046456f_default;
      iVar1 = (**(code **)(param_1[0x6e] + 0x1c))();
      if (iVar1 == 0) {
        return 0;
      }
    }
    param_3 = 0;
    param_1[0x68] = 0;
  } while( true );
}


