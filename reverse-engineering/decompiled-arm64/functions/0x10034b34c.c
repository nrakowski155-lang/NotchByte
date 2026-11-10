// rea decompile_all
// name: FUN_10034b34c
// address: 0x10034b34c
// body: available
// range: 0x10034b34c-0x10034b443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034b34c(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  long lVar2;
  undefined1 *puVar3;
  PublicKey PVar4;
  long extraout_x8;
  code *pcVar5;
  undefined1 *puVar6;
  
  lVar2 = 0;
  FUN_10034cbe8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_100014e4c(param_2,puVar6);
  puVar3 = puVar6;
  _swift_getEnumCaseMultiPayload(puVar6,lVar2);
  bVar1 = (int)puVar3 == 0;
  if (bVar1) {
    PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    lVar2 = *(long *)(PVar4.unknown + -8);
    (**(code **)(lVar2 + 0x20))(param_1,puVar6,PVar4.unknown);
    pcVar5 = *(code **)(lVar2 + 0x38);
  }
  else {
    FUN_100014e90(puVar6,FUN_10034cbe8);
    PVar4 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
    pcVar5 = *(code **)(*(long *)(PVar4.unknown + -8) + 0x38);
  }
  (*pcVar5)(param_1,!bVar1,1,PVar4.unknown);
  return;
}

