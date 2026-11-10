// rea decompile_all
// name: FUN_1002289ac
// address: 0x1002289ac
// body: available
// range: 0x1002289ac-0x100228abf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002289ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long unaff_x21;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar5 = *(undefined8 *)(param_5 + 8);
  lVar1 = 0;
  local_78 = param_5;
  local_70 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar4 = *(long *)(lVar1 + -8);
  lVar3 = *(long *)(lVar4 + 0x40);
  local_68 = param_2;
  FUN_10022845c(auStack_80 + -(lVar3 + 0xfU & 0xfffffffffffffff0),param_2,param_3,param_4,uVar5);
  if (unaff_x21 == 0) {
    lVar2 = local_78;
    _swift_getAssociatedConformanceWitness
              (local_78,param_4,lVar1,
               PTR___protocol_requirements_base_descriptor_for_Swift_BidirectionalCollection_100701220
               ,
               PTR___associated_conformance_descriptor_for_Swift_BidirectionalCollection_Swift_Collection_SubSequence__Swift_BidirectionalCollection_1007011f8
              );
    FUN_100228ac0(local_70,local_68,param_3,lVar1,lVar2);
    (**(code **)(lVar4 + 8))(auStack_80 + -(lVar3 + 0xfU & 0xfffffffffffffff0),lVar1);
  }
  return;
}

