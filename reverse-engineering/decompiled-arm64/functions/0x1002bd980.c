// rea decompile_all
// name: FUN_1002bd980
// address: 0x1002bd980
// body: available
// range: 0x1002bd980-0x1002bdaab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002bd980(undefined8 param_1,long param_2)

{
  int iVar1;
  bool bVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  long *plVar6;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  int iVar2;
  
  iVar1 = (int)auStack_f0;
  iVar2 = (int)auStack_f0;
  plVar6 = *(long **)(param_2 + 8);
  if ((*plVar6 == 0) || (plVar6[1] == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = plVar6[2] != 0;
  }
  uVar4 = param_1;
  FUN_1002a2a6c(param_1,auStack_60,0x20000010);
  if ((int)uVar4 != 0) {
    puVar5 = auStack_60;
    FUN_1002a2a6c(puVar5,auStack_90,0x20000010);
    if ((int)puVar5 != 0) {
      puVar5 = auStack_90;
      FUN_1002a2a6c(puVar5,auStack_c0,6);
      if ((int)puVar5 != 0) {
        puVar5 = auStack_c0;
        FUN_1002a2ca0(puVar5,&DAT_100722644,7);
        if ((int)puVar5 != 0) {
          if (bVar3) {
            puVar5 = auStack_90;
            FUN_1002b7404(puVar5,plVar6);
            if ((int)puVar5 == 0) goto LAB_1002bda78;
          }
          puVar5 = auStack_60;
          FUN_1002a2a6c(puVar5,auStack_f0,3);
          if (((((int)puVar5 != 0) && (FUN_1002a2b14(auStack_f0,0), iVar1 != 0)) &&
              (FUN_1002a13ac(auStack_f0,plVar6[3]), iVar2 != 0)) &&
             (FUN_1002a2778(), (int)param_1 != 0)) {
            return 1;
          }
        }
      }
    }
  }
LAB_1002bda78:
  FUN_1002bae20(6,0,0x69,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_dsa_asn1.c"
                ,0x79);
  return 0;
}

