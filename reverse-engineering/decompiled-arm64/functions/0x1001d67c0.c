// rea decompile_all
// name: FUN_1001d67c0
// address: 0x1001d67c0
// body: available
// range: 0x1001d67c0-0x1001d6973 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d67c0(long param_1,long param_2,long param_3,long param_4)

{
  __int64 *p_Var1;
  __int64 _Var2;
  __int64 _Var3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long local_70;
  long local_68;
  
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Indices_100701018);
  lVar9 = (long)&local_70 +
          (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0) * -2;
  local_68 = param_1;
  (**(code **)(*(long *)(param_3 + -8) + 0x10))(param_1,param_2,param_3);
  lVar6 = 0;
  FUN_1001d6094(0,param_3,param_4);
  p_Var1 = (__int64 *)(param_2 + *(int *)(lVar6 + 0x28));
  bVar4 = (char)p_Var1[2] == '\0';
  _Var2 = 0;
  if (bVar4) {
    _Var2 = p_Var1[1];
  }
  _Var3 = 0;
  if (bVar4) {
    _Var3 = *p_Var1;
  }
  lVar7 = 0;
  FUN_1001d7558(0,param_3,param_4);
  p_Var1 = (__int64 *)(param_1 + *(int *)(lVar7 + 0x24));
  *p_Var1 = _Var3;
  p_Var1[1] = _Var2;
  local_70 = lVar7;
  Swift::Collection::_get_indices();
  lVar7 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Indices__Swift_Collection_1007019a0
            );
  (extension_Swift)::Swift::Collection::_prefix(_Var3);
  uVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  Swift::Array<undefined>::_init(lVar9,uVar8,lVar5,*(undefined8 *)(lVar7 + 8));
  (**(code **)(*(long *)(lVar6 + -8) + 8))(param_2,lVar6);
  *(long *)(local_68 + *(int *)(local_70 + 0x28)) = lVar9;
  return;
}

