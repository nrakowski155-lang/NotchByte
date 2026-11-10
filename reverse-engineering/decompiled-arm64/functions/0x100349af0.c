// rea decompile_all
// name: FUN_100349af0
// address: 0x100349af0
// body: available
// range: 0x100349af0-0x100349bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100349af0(undefined8 param_1,ulong param_2)

{
  PrivateKey PVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long local_48;
  long local_40;
  long local_38;
  undefined *puStack_30;
  long local_28;
  
  PVar1 = CryptoKit::P256::Signing::PrivateKey::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_48 = *(long *)(PVar1.unknown + -8) + 0x40;
    PVar1.unknown = (undefined *)CryptoKit::P384::Signing::PrivateKey::typeMetadataAccessor();
    if (param_2 < 0x40) {
      local_40 = *(long *)(PVar1.unknown + -8) + 0x40;
      PVar1.unknown = (undefined *)CryptoKit::P521::Signing::PrivateKey::typeMetadataAccessor();
      if (param_2 < 0x40) {
        local_38 = *(long *)(PVar1.unknown + -8) + 0x40;
        puStack_30 = PTR___value_witness_table_for_Builtin_UnknownObject_100701050 + 0x40;
        PVar1.unknown =
             (undefined *)
             CryptoKit::SecureEnclave::P256::Signing::PrivateKey::typeMetadataAccessor();
        if (param_2 < 0x40) {
          local_28 = *(long *)(PVar1.unknown + -8) + 0x40;
          _swift_initEnumMetadataMultiPayload(param_1,0x100,5,&local_48);
          PVar1.unknown = (undefined *)0x0;
          uVar2 = 0;
          goto LAB_100349ba4;
        }
      }
    }
  }
  uVar2 = 0x3f;
LAB_100349ba4:
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = PVar1.unknown;
  return auVar3;
}

