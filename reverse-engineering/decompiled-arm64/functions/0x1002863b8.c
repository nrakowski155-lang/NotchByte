// rea decompile_all
// name: FUN_1002863b8
// address: 0x1002863b8
// body: available
// range: 0x1002863b8-0x1002864c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1002863b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  SHA256Digest SVar1;
  SHA256 SVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  long extraout_x8;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  SVar1 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar6 = *(long *)(SVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar5 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar2 = CryptoKit::SHA256::typeMetadataAccessor();
  puVar3 = &DAT_100771890;
  FUN_100002a04(&DAT_100771890,PTR_typeMetadataAccessor_1006ff010,
                PTR_CryptoKit__CryptoKit__SHA256_>CryptoKit__HashFunction_1006ff000);
  (extension_CryptoKit)::CryptoKit::HashFunction::_hash
            (puVar5,param_1,SVar2.unknown,param_4,puVar3,param_5);
  puVar4 = puVar5;
  FUN_1002860e4(puVar5,param_2,param_3);
  (**(code **)(lVar6 + 8))(puVar5,SVar1.unknown);
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}

