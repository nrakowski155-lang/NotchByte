// rea decompile_all
// name: FUN_1002da4f8
// address: 0x1002da4f8
// body: available
// range: 0x1002da4f8-0x1002da64b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002da4f8(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  puVar1 = param_1;
  FUN_1002d9c70(param_1,*param_2);
  if ((int)puVar1 == 0) {
    if ((param_3 != 0) && (param_4 != 0)) {
      puVar1 = param_1;
      FUN_1002dcbf0(param_1,auStack_88,param_3);
      if (((int)puVar1 != 0) &&
         ((puVar1 = param_1, FUN_1002dcbf0(param_1,auStack_d0,param_4), (int)puVar1 != 0 &&
          (puVar1 = param_1, FUN_1002da380(param_1,&local_160,auStack_88,auStack_d0),
          (int)puVar1 != 0)))) {
        param_2[4] = uStack_148;
        param_2[3] = uStack_150;
        param_2[6] = uStack_138;
        param_2[5] = local_140;
        param_2[8] = uStack_128;
        param_2[7] = uStack_130;
        param_2[9] = local_120;
        param_2[2] = uStack_158;
        param_2[1] = local_160;
        param_2[0xf] = uStack_f0;
        param_2[0xe] = local_f8;
        param_2[0x11] = uStack_e0;
        param_2[0x10] = local_e8;
        param_2[0x12] = local_d8;
        param_2[0xb] = uStack_110;
        param_2[10] = local_118;
        param_2[0xd] = uStack_100;
        param_2[0xc] = local_108;
        FUN_1002dcbe8();
        uVar2 = *param_1;
        param_2[0x14] = param_1[1];
        param_2[0x13] = uVar2;
        uVar6 = param_1[5];
        uVar5 = param_1[4];
        uVar4 = param_1[7];
        uVar3 = param_1[6];
        uVar2 = param_1[8];
        uVar7 = param_1[2];
        param_2[0x16] = param_1[3];
        param_2[0x15] = uVar7;
        param_2[0x1b] = uVar2;
        param_2[0x1a] = uVar4;
        param_2[0x19] = uVar3;
        param_2[0x18] = uVar6;
        param_2[0x17] = uVar5;
        return 1;
      }
      FUN_1002da64c(param_1,param_2 + 1);
      return 0;
    }
    uVar2 = 0x43;
    uVar3 = 0x28e;
  }
  else {
    uVar2 = 0x6a;
    uVar3 = 0x289;
  }
  FUN_1002bae20(0xf,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                ,uVar3);
  return 0;
}

