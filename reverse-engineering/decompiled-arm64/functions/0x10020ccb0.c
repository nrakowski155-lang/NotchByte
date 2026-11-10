// rea decompile_all
// name: FUN_10020ccb0
// address: 0x10020ccb0
// body: available
// range: 0x10020ccb0-0x10020cd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010020cd44 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10020ccb0(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  __int64 *p_Var1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  __int64 _Var6;
  long lVar7;
  
  uVar3 = param_2;
  FUN_10020c550();
  lVar4 = 0;
  FUN_10020d804(0,param_3,param_4);
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0x24)) = uVar3;
  lVar7 = *(long *)(param_3 + -8);
  (**(code **)(lVar7 + 0x10))(param_1,param_2,param_3);
  uVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  _swift_bridgeObjectRetain(uVar3);
  _Var6 = Swift::Array<undefined>::get_count(uVar5,uVar5);
  _swift_bridgeObjectRelease(uVar3);
  (**(code **)(lVar7 + 8))(param_2,param_3);
  if (SCARRY8(_Var6,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10020cd9c);
    (*pcVar2)();
  }
  if (_Var6 <= _Var6 + 1) {
    p_Var1 = (__int64 *)(param_1 + *(int *)(lVar4 + 0x28));
    *p_Var1 = _Var6;
    p_Var1[1] = _Var6 + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10020cda0);
  (*pcVar2)();
}

