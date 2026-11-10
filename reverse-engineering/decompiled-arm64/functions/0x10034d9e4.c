// rea decompile_all
// name: FUN_10034d9e4
// address: 0x10034d9e4
// body: available
// range: 0x10034d9e4-0x10034da8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10034d9e4(undefined8 param_1,ulong param_2)

{
  PublicKey PVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long local_40;
  long local_38;
  long local_30;
  undefined *puStack_28;
  
  PVar1 = CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_40 = *(long *)(PVar1.unknown + -8) + 0x40;
    PVar1.unknown = (undefined *)CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
    if (param_2 < 0x40) {
      local_38 = *(long *)(PVar1.unknown + -8) + 0x40;
      PVar1.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      if (param_2 < 0x40) {
        local_30 = *(long *)(PVar1.unknown + -8) + 0x40;
        puStack_28 = PTR___value_witness_table_for_Builtin_UnknownObject_100701050 + 0x40;
        _swift_initEnumMetadataMultiPayload(param_1,0x100,4,&local_40);
        PVar1.unknown = (undefined *)0x0;
        uVar2 = 0;
        goto LAB_10034da7c;
      }
    }
  }
  uVar2 = 0x3f;
LAB_10034da7c:
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = PVar1.unknown;
  return auVar3;
}

