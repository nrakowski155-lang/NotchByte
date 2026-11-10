// rea decompile_all
// name: FUN_100244d88
// address: 0x100244d88
// body: available
// range: 0x100244d88-0x100244ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100244e80 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100244d88(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  undefined1 auStack_60 [8];
  undefined1 *local_58;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38;
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38,
             PTR___associated_type_descriptor_for_Swift_StringProtocol_UTF8View_100701040);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar1 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar2 = auStack_60 + -extraout_x8;
  Swift::StringProtocol::_get_utf8();
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar1,puVar4,
             PTR___associated_conformance_descriptor_for_Swift_StringProtocol_Swift_StringProtocol_UTF8View__Swift_Collection_100701c30
            );
  Swift::Array<undefined>::_init
            (puVar2,PTR___type_metadata_for_Swift_UInt8_1007026c8,lVar1,*(undefined8 *)(param_4 + 8)
            );
  puVar3 = puVar2 + 0x20;
  thunk_FUN_10026ca0c(puVar3,*(undefined8 *)(puVar2 + 0x10));
  puVar4 = &DAT_100770158;
  local_58 = puVar3;
  FUN_1001be828(&DAT_100770158);
  puVar5 = puVar4;
  FUN_10023d974();
  CryptoKit::SymmetricKey::_init(param_1,puVar5,puVar4,puVar5);
  _swift_bridgeObjectRelease(puVar2);
  (**(code **)(*(long *)(param_3 + -8) + 8))(param_2,param_3);
  return;
}

