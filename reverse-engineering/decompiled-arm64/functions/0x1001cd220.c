// rea decompile_all
// name: FUN_1001cd220
// address: 0x1001cd220
// body: available
// range: 0x1001cd220-0x1001cd3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cd220(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  __int64 _Var4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 auStack_80 [8];
  long local_78;
  long local_70;
  long lStack_68;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_70 = *(long *)(lVar3 + -8);
  uVar5 = *(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar7 = auStack_80 + -uVar5;
  local_78 = (long)puVar7 - uVar5;
  lVar6 = *(long *)(param_4 + -8);
  lStack_68 = lVar3;
  (**(code **)(lVar6 + 0x10))(param_1,param_2,param_4);
  lVar3 = 0;
  FUN_1001d2aa8(0,param_4,param_5);
  *(long *)(param_1 + *(int *)(lVar3 + 0x24)) = param_3;
  _Var4 = Swift::Collection::get_count();
  *(__int64 *)(param_1 + *(int *)(lVar3 + 0x28)) = _Var4;
  iVar1 = *(int *)(lVar3 + 0x2c);
  Swift::Collection::_get_startIndex();
  if (0 < param_3) {
    Swift::Collection::_get_startIndex();
    FUN_1001cd448(0,lVar3);
    lVar3 = local_78;
    Swift::Collection::_index((__int64)puVar7);
    (**(code **)(lVar6 + 8))(param_2,param_4);
    lVar2 = lStack_68;
    lVar6 = local_70;
    (**(code **)(local_70 + 8))(puVar7,lStack_68);
    (**(code **)(lVar6 + 0x28))(param_1 + iVar1,lVar3,lVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001cd3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar6 + 8))(param_2,param_4);
  return;
}

