// rea decompile_all
// name: FUN_10034db9c
// address: 0x10034db9c
// body: available
// range: 0x10034db9c-0x10034dcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010034dc6c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_10034db9c(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  TargetProtocolConformanceDescriptor *pTVar2;
  ArraySlice<undefined> AVar3;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar4 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar1 = 0;
  FUN_100441478();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar1 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar5 + 0x10))(puVar4,param_1,param_2);
  FUN_1001c06d0((long)puVar4 - extraout_x8_00,puVar4,param_2,param_3);
  pTVar2 = &TargetProtocolConformanceDescriptor_100673de8;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100673de8,lVar1);
  AVar3 = Swift::ArraySlice::_init
                    (pTVar2,PTR___type_metadata_for_Swift_UInt8_1007026c8,lVar1,pTVar2);
  (**(code **)(lVar5 + 8))(param_1,param_2);
  return AVar3.unknown;
}

