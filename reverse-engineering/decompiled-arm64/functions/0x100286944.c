// rea decompile_all
// name: FUN_100286944
// address: 0x100286944
// body: available
// range: 0x100286944-0x100286a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100286944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  SHA256Digest SVar1;
  SHA256 SVar2;
  undefined *puVar3;
  long extraout_x8;
  long lVar4;
  undefined1 *puVar5;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  local_68 = param_5;
  SVar1 = CryptoKit::SHA256Digest::typeMetadataAccessor();
  lVar4 = *(long *)(SVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar5 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar2 = CryptoKit::SHA256::typeMetadataAccessor();
  puVar3 = &DAT_100771890;
  FUN_100002a04(&DAT_100771890,PTR_typeMetadataAccessor_1006ff010,
                PTR_CryptoKit__CryptoKit__SHA256_>CryptoKit__HashFunction_1006ff000);
  (extension_CryptoKit)::CryptoKit::HashFunction::_hash
            (puVar5,param_3,SVar2.unknown,param_6,puVar3,param_7);
  FUN_1002864dc(param_1,param_2,puVar5,param_4,local_68);
  (**(code **)(lVar4 + 8))(puVar5,SVar1.unknown);
  return (uint)param_1 & 1;
}

