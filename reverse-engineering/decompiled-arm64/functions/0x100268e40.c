// rea decompile_all
// name: FUN_100268e40
// address: 0x100268e40
// body: available
// range: 0x100268e40-0x100268f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100268e40(UnsafeMutableBufferPointer<dispatch_thunk_of_Swift_Sequence__copyContents(initializing:_Swift_UnsafeMutableBufferPointer<A_Element>)__>__A_Iterator_Swift_Int_>
                   param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
                  undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  tuple2_conflict2 tVar4;
  long extraout_x8;
  long lVar5;
  
  lVar5 = *(long *)(param_5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar3 = 0;
  _swift_getTupleTypeMetadata2(0,uVar2,PTR___type_metadata_for_Swift_Int_100701880,0,0);
  iVar1 = *(int *)(lVar3 + 0x30);
  (**(code **)(lVar5 + 0x10))
            (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_4,param_5);
  tVar4 = Swift::Sequence::__copyContents(param_1);
  *(__int64 *)(param_1.unknown + iVar1) = tVar4._;
  return;
}

