// rea decompile_all
// name: FUN_1001d1cc8
// address: 0x1001d1cc8
// body: available
// range: 0x1001d1cc8-0x1001d1dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d1cc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  uVar1 = *(undefined8 *)(param_5 + 0x10);
  uVar2 = *(undefined8 *)(param_5 + 0x18);
  lVar3 = 0;
  local_a0 = param_1;
  uStack_98 = param_4;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar3 + -8);
  lVar6 = (long)&local_a0 - (*(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar4 = param_2;
  FUN_1001d256c(param_2,param_3,param_5);
  Swift::Collection::_get_startIndex();
  local_80 = uVar1;
  uStack_78 = uVar2;
  local_70 = lVar3;
  FUN_1001d1dc0(local_a0,param_2,lVar6,param_3,uVar4,uStack_98,FUN_1001d2bb4,auStack_90,param_5);
  (**(code **)(lVar5 + 8))(lVar6,lVar3);
  return;
}

