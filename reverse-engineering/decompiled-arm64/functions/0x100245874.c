// rea decompile_all
// name: FUN_100245874
// address: 0x100245874
// body: available
// range: 0x100245874-0x10024599b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100245874(void)

{
  HashedAuthenticationCode HVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined8 in_x3;
  long extraout_x8;
  long extraout_x12;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  local_68 = in_x3;
  HVar1 = CryptoKit::HashedAuthenticationCode::typeMetadataAccessor();
  lVar5 = *(long *)(HVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar3 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (long)puVar3 - extraout_x12;
  CryptoKit::HMAC::_authenticationCode(lVar4);
  (**(code **)(lVar5 + 0x10))(puVar3,lVar4,HVar1.unknown);
  puVar2 = PTR_CryptoKit__CryptoKit__HashedAuthenticationCode<undefined>_>Swift__Sequence_1006fec80;
  _swift_getWitnessTable
            (PTR_CryptoKit__CryptoKit__HashedAuthenticationCode<undefined>_>Swift__Sequence_1006fec80
             ,HVar1.unknown);
  Swift::Array<undefined>::_init
            (puVar3,PTR___type_metadata_for_Swift_UInt8_1007026c8,HVar1.unknown,puVar2);
  (**(code **)(lVar5 + 8))(lVar4,HVar1.unknown);
  return puVar3;
}

