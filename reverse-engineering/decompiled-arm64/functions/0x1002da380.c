// rea decompile_all
// name: FUN_1002da380
// address: 0x1002da380
// body: available
// range: 0x1002da380-0x1002da4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002da380(long *param_1,long *param_2,long *param_3,long *param_4)

{
  code *pcVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  pcVar2 = *(code **)(*param_1 + 0x60);
  (*pcVar2)(param_1,auStack_88,param_4);
  (*pcVar2)(param_1,auStack_d0,param_3);
  FUN_1002dce40(param_1,auStack_d0,auStack_d0,param_1 + 0x2d);
  (*pcVar1)(param_1,auStack_d0,auStack_d0,param_3);
  FUN_1002dce40(param_1,auStack_d0,auStack_d0,param_1 + 0x36);
  plVar3 = param_1;
  FUN_1002dcecc(param_1,auStack_88,auStack_d0);
  if ((int)plVar3 == 0) {
    FUN_1002bae20(0xf,0,0x78,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                  ,0x274);
    if (*(int *)((long)param_1 + 0x214) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      lVar5 = param_1[2];
      param_2[1] = param_1[3];
      *param_2 = lVar5;
      lVar6 = param_1[5];
      lVar5 = param_1[4];
      lVar8 = param_1[7];
      lVar7 = param_1[6];
      lVar10 = param_1[9];
      lVar9 = param_1[8];
      param_2[8] = param_1[10];
      param_2[5] = lVar8;
      param_2[4] = lVar7;
      param_2[7] = lVar10;
      param_2[6] = lVar9;
      param_2[3] = lVar6;
      param_2[2] = lVar5;
      lVar6 = param_1[0x10];
      lVar5 = param_1[0xf];
      lVar8 = param_1[0x12];
      lVar7 = param_1[0x11];
      lVar10 = param_1[0xe];
      lVar9 = param_1[0xd];
      param_2[0x11] = param_1[0x13];
      param_2[0xc] = lVar10;
      param_2[0xb] = lVar9;
      param_2[0x10] = lVar8;
      param_2[0xf] = lVar7;
      param_2[0xe] = lVar6;
      param_2[0xd] = lVar5;
      lVar5 = param_1[0xb];
      param_2[10] = param_1[0xc];
      param_2[9] = lVar5;
    }
  }
  else {
    lVar5 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = lVar5;
    lVar6 = param_3[3];
    lVar5 = param_3[2];
    lVar8 = param_3[5];
    lVar7 = param_3[4];
    lVar10 = param_3[7];
    lVar9 = param_3[6];
    param_2[8] = param_3[8];
    param_2[5] = lVar8;
    param_2[4] = lVar7;
    param_2[7] = lVar10;
    param_2[6] = lVar9;
    param_2[3] = lVar6;
    param_2[2] = lVar5;
    lVar9 = param_4[5];
    lVar8 = param_4[4];
    lVar7 = param_4[7];
    lVar6 = param_4[6];
    lVar5 = param_4[8];
    lVar10 = param_4[2];
    param_2[0xc] = param_4[3];
    param_2[0xb] = lVar10;
    param_2[0x11] = lVar5;
    param_2[0x10] = lVar7;
    param_2[0xf] = lVar6;
    param_2[0xe] = lVar9;
    param_2[0xd] = lVar8;
    lVar5 = *param_4;
    param_2[10] = param_4[1];
    param_2[9] = lVar5;
    uVar4 = 1;
  }
  return uVar4;
}

