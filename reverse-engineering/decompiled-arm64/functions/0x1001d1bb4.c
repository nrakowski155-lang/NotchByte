// rea decompile_all
// name: FUN_1001d1bb4
// address: 0x1001d1bb4
// body: available
// range: 0x1001d1bb4-0x1001d1cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d1bb4(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long unaff_x20;
  long lVar8;
  undefined1 auStack_a0 [16];
  long alStack_90 [4];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  uVar1 = *(undefined8 *)(param_5 + 0x10);
  uVar2 = *(undefined8 *)(param_5 + 0x18);
  lVar5 = 0;
  local_68 = param_2;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar5 + -8);
  lVar3 = -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_endIndex();
  lVar7 = *(long *)(unaff_x20 + *(int *)(param_5 + 0x24));
  lVar6 = param_3 * lVar7;
  if (SUB168(SEXT816(param_3) * SEXT816(lVar7),8) == lVar6 >> 0x3f) {
    *(undefined8 *)((long)alStack_90 + lVar3) = uVar1;
    *(undefined8 *)((long)alStack_90 + lVar3 + 8) = uVar2;
    *(long *)((long)alStack_90 + lVar3 + 0x10) = lVar5;
    FUN_1001d1dc0(param_1,local_68,auStack_70 + lVar3,param_3,lVar6,param_4,FUN_1001d2b8c,
                  auStack_a0 + lVar3,param_5);
    (**(code **)(lVar8 + 8))(auStack_70 + lVar3,lVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1001d1cc8);
  (*pcVar4)();
}

