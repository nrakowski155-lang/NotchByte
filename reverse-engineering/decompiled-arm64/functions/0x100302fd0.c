// rea decompile_all
// name: FUN_100302fd0
// address: 0x100302fd0
// body: available
// range: 0x100302fd0-0x100303143 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100302fd0(undefined8 param_1,undefined8 param_2,int param_3,ulong param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_120 [48];
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  
  iVar1 = (int)auStack_120;
  lVar4 = 4;
  piVar5 = &DAT_10072c440;
  while (((*piVar5 != param_3 || (*(long *)(piVar5 + 4) == 0)) || (*(long *)(piVar5 + 6) == 0))) {
    piVar5 = piVar5 + 10;
    lVar4 = lVar4 + -1;
    if (lVar4 == 0) {
      FUN_1002bae20(0x13,0,0x77,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8.c"
                    ,0x151);
      return;
    }
  }
  uVar2 = param_1;
  FUN_1002a2a6c(param_1,auStack_90,0x20000010);
  if ((int)uVar2 == 0) {
    return;
  }
  puVar3 = auStack_90;
  FUN_1002a2a6c(puVar3,auStack_c0,6);
  if ((int)puVar3 == 0) {
    return;
  }
  puVar3 = auStack_c0;
  FUN_1002a2ca0(puVar3,piVar5 + 1,*(undefined1 *)((long)piVar5 + 0xe));
  if ((int)puVar3 == 0) {
    return;
  }
  puVar3 = auStack_90;
  FUN_1002a2a6c(puVar3,auStack_f0,0x20000010);
  if ((int)puVar3 == 0) {
    return;
  }
  puVar3 = auStack_f0;
  FUN_1002a2a6c(puVar3,auStack_120,4);
  if ((int)puVar3 == 0) {
    return;
  }
  FUN_1002a2ca0(auStack_120,param_7,param_8);
  if (iVar1 == 0) {
    return;
  }
  puVar3 = auStack_f0;
  FUN_1002a3028(puVar3,param_4 & 0xffffffff);
  if ((int)puVar3 == 0) {
    return;
  }
  FUN_1002a2778();
  if ((int)param_1 == 0) {
    return;
  }
  FUN_100303144(piVar5,param_2,param_4,param_5,param_6,param_7,param_8,1);
  return;
}

