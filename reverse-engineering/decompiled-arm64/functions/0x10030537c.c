// rea decompile_all
// name: FUN_10030537c
// address: 0x10030537c
// body: available
// range: 0x10030537c-0x100305557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030537c(undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long *plVar4;
  undefined4 local_154;
  long local_150;
  long local_148;
  undefined1 auStack_140 [48];
  undefined1 auStack_110 [48];
  undefined1 auStack_e0 [48];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  
  if ((param_2 == 0) && (param_5 == 0)) {
    return;
  }
  uVar2 = param_1;
  FUN_1002a2a6c(param_1,auStack_80,0x20000011);
  if ((int)uVar2 == 0) {
    return;
  }
  if (param_3 != 0) {
    puVar3 = auStack_80;
    FUN_1002a2a6c(puVar3,auStack_b0,0x20000010);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_b0;
    FUN_1002a2a6c(puVar3,auStack_e0,6);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_e0;
    FUN_1002a2ca0(puVar3,&DAT_10066a7d5,9);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_b0;
    FUN_1002a2a6c(puVar3,auStack_110,0x20000011);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_110;
    FUN_1002a2a6c(puVar3,auStack_140,0x1e);
    local_150 = param_2;
    local_148 = param_3;
    if ((int)puVar3 == 0) {
      return;
    }
    do {
      plVar4 = &local_150;
      FUN_1002a4bec(plVar4,&local_154);
      if ((int)plVar4 == 0) {
LAB_10030551c:
        FUN_1002bae20(0x13,0,0x83,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/pkcs8_x509.c"
                      ,0x3cd);
        return;
      }
      puVar3 = auStack_140;
      FUN_1002a4fbc(puVar3,local_154);
      if ((int)puVar3 == 0) goto LAB_10030551c;
    } while (local_148 != 0);
  }
  if (param_5 != 0) {
    puVar3 = auStack_80;
    FUN_1002a2a6c(puVar3,auStack_b0,0x20000010);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_b0;
    FUN_1002a2a6c(puVar3,auStack_e0,6);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_e0;
    FUN_1002a2ca0(puVar3,&DAT_10066a7de,9);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_b0;
    FUN_1002a2a6c(puVar3,auStack_110,0x20000011);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_110;
    FUN_1002a2a6c(puVar3,auStack_140,4);
    if ((int)puVar3 == 0) {
      return;
    }
    puVar3 = auStack_140;
    FUN_1002a2ca0(puVar3,param_4,param_5);
    if ((int)puVar3 == 0) {
      return;
    }
  }
  iVar1 = (int)auStack_80;
  FUN_1002a34a8();
  if (iVar1 != 0) {
    FUN_1002a2778(param_1);
  }
  return;
}

