// rea decompile_all
// name: FUN_1001d6ee0
// address: 0x1001d6ee0
// body: available
// range: 0x1001d6ee0-0x1001d70a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d6ee0(long param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  __int64 _Var7;
  undefined1 *puVar8;
  undefined1 auStack_80 [8];
  long local_78;
  long local_70;
  undefined8 local_68;
  
  lVar6 = *(long *)(param_2 + -8);
  puVar8 = auStack_80 + -(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Indices_100701018);
  lVar5 = *(long *)(*(long *)(lVar2 + -8) + 0x40);
  lVar3 = 0;
  FUN_1001d7558(0,param_2,param_3);
  plVar1 = (long *)(param_1 + *(int *)(lVar3 + 0x24));
  if (*plVar1 < plVar1[1]) {
    *plVar1 = *plVar1 + 1;
    local_70 = (long)*(int *)(lVar3 + 0x28);
    local_78 = lVar6;
    _swift_getAssociatedTypeWitness
              (0xff,param_3,param_2,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
    uVar4 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    local_68 = uVar4;
    Swift::Array<undefined>::removeAll(1,uVar4);
    lVar3 = local_78;
    (**(code **)(local_78 + 0x10))(puVar8,param_1,param_2);
    Swift::Collection::_get_indices();
    (**(code **)(lVar3 + 8))(puVar8,param_2);
    _Var7 = *plVar1;
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,lVar2,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Indices__Swift_Collection_1007019a0
              );
    (extension_Swift)::Swift::Collection::_prefix(_Var7);
    Swift::Array<undefined>::_append
              (local_70,puVar8 + (lVar5 + 0xfU & 0xfffffffffffffff0) * -2,local_68,lVar2,
               *(undefined8 *)(param_3 + 8));
  }
  return;
}

