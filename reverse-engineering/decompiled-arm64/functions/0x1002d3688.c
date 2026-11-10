// rea decompile_all
// name: FUN_1002d3688
// address: 0x1002d3688
// body: available
// range: 0x1002d3688-0x1002d3783 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d3688(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if ((param_2 == (long *)0x0) || (*param_2 == 0)) {
    uVar2 = 0x6c;
    uVar3 = 0x67;
LAB_1002d36e0:
    FUN_1002bae20(0x1e,0,uVar2,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/cipher.c"
                  ,uVar3);
    return;
  }
  if ((int)param_2[0x12] != 0) {
    uVar2 = 0x42;
    uVar3 = 0x6c;
    goto LAB_1002d36e0;
  }
  FUN_1002d3600();
  lVar5 = *param_2;
  lVar4 = param_2[3];
  lVar1 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = lVar5;
  param_1[3] = lVar4;
  param_1[2] = lVar1;
  lVar1 = param_2[8];
  lVar5 = param_2[0xb];
  lVar4 = param_2[10];
  lVar9 = param_2[5];
  lVar8 = param_2[4];
  lVar7 = param_2[7];
  lVar6 = param_2[6];
  param_1[9] = param_2[9];
  param_1[8] = lVar1;
  param_1[0xb] = lVar5;
  param_1[10] = lVar4;
  param_1[5] = lVar9;
  param_1[4] = lVar8;
  param_1[7] = lVar7;
  param_1[6] = lVar6;
  lVar6 = param_2[0xf];
  lVar5 = param_2[0xe];
  lVar4 = param_2[0x11];
  lVar1 = param_2[0x10];
  lVar8 = param_2[0xd];
  lVar7 = param_2[0xc];
  param_1[0x12] = param_2[0x12];
  param_1[0xf] = lVar6;
  param_1[0xe] = lVar5;
  param_1[0x11] = lVar4;
  param_1[0x10] = lVar1;
  param_1[0xd] = lVar8;
  param_1[0xc] = lVar7;
  lVar1 = param_2[2];
  lVar4 = *param_2;
  if ((lVar1 != 0) && (*(int *)(lVar4 + 0x10) != 0)) {
    FUN_1002fcbd4();
    param_1[2] = lVar1;
    if (lVar1 == 0) goto LAB_1002d377c;
    lVar4 = *param_2;
  }
  if ((*(byte *)(lVar4 + 0x15) >> 4 & 1) == 0) {
    return;
  }
  (**(code **)(lVar4 + 0x38))(param_2,8,0,param_1);
  if ((int)param_2 != 0) {
    return;
  }
LAB_1002d377c:
  *param_1 = 0;
  return;
}

