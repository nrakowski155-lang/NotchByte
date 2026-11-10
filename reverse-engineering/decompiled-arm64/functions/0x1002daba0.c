// rea decompile_all
// name: thunk_FUN_1002da7f8
// address: 0x1002daba0
// body: available
// range: 0x1002daba0-0x1002daba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
thunk_FUN_1002da7f8(long *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,long param_5,
                   long *param_6)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [72];
  
  if (((param_4 == (undefined8 *)0x0) != (param_5 == 0)) || (param_3 == 0 && param_5 == 0)) {
    uVar2 = 0x43;
    uVar3 = 0x2e2;
LAB_1002da894:
    FUN_1002bae20(0xf,0,uVar2,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                  ,uVar3);
    return 0;
  }
  plVar4 = param_1;
  FUN_1002d9c70(param_1,*param_2);
  if (((int)plVar4 != 0) ||
     ((param_4 != (undefined8 *)0x0 &&
      (plVar4 = param_1, FUN_1002d9c70(param_1,*param_4), (int)plVar4 != 0)))) {
    uVar2 = 0x6a;
    uVar3 = 0x2e8;
    goto LAB_1002da894;
  }
  if (param_6 == (long *)0x0) {
    FUN_1002c8e3c();
    param_6 = plVar4;
    if (plVar4 != (long *)0x0) goto LAB_1002da8ec;
  }
  else {
    plVar4 = (long *)0x0;
LAB_1002da8ec:
    if ((param_3 == 0) ||
       ((plVar1 = param_1, FUN_1002da9e4(param_1,&uStack_170,param_3,param_6), (int)plVar1 != 0 &&
        (plVar1 = param_1, FUN_1002daa94(param_1,param_2 + 1,&uStack_170), (int)plVar1 != 0)))) {
      if (param_5 != 0) {
        plVar1 = param_1;
        FUN_1002da9e4(param_1,auStack_98,param_5,param_6);
        if (((int)plVar1 == 0) ||
           (plVar1 = param_1, FUN_1002dab18(param_1,&uStack_170,param_4 + 1,auStack_98),
           (int)plVar1 == 0)) goto LAB_1002da974;
        if (param_3 == 0) {
          param_2[0x16] = uStack_c8;
          param_2[0x15] = uStack_d0;
          param_2[0x18] = uStack_b8;
          param_2[0x17] = uStack_c0;
          param_2[0x1a] = uStack_a8;
          param_2[0x19] = uStack_b0;
          param_2[0xe] = uStack_108;
          param_2[0xd] = uStack_110;
          param_2[0x10] = uStack_f8;
          param_2[0xf] = uStack_100;
          param_2[0x12] = uStack_e8;
          param_2[0x11] = uStack_f0;
          param_2[0x14] = uStack_d8;
          param_2[0x13] = uStack_e0;
          param_2[6] = uStack_148;
          param_2[5] = uStack_150;
          param_2[8] = uStack_138;
          param_2[7] = uStack_140;
          param_2[10] = uStack_128;
          param_2[9] = uStack_130;
          param_2[0xc] = uStack_118;
          param_2[0xb] = uStack_120;
          param_2[2] = uStack_168;
          param_2[1] = uStack_170;
          param_2[0x1b] = uStack_a0;
          param_2[4] = uStack_158;
          param_2[3] = uStack_160;
        }
        else {
          (**(code **)(*param_1 + 0x10))(param_1,param_2 + 1,param_2 + 1,&uStack_170);
        }
      }
      uVar2 = 1;
      goto LAB_1002da9d8;
    }
  }
LAB_1002da974:
  uVar2 = 0;
LAB_1002da9d8:
  FUN_1002c8e64(plVar4);
  return uVar2;
}

