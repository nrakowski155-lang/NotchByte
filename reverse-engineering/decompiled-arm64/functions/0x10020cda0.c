// rea decompile_all
// name: FUN_10020cda0
// address: 0x10020cda0
// body: available
// range: 0x10020cda0-0x10020cf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010020ce54 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10020cda0(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  __int64 _Var9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  ulong local_70;
  ulong uStack_68;
  
  uVar6 = param_2;
  FUN_10020c550(param_2,param_4,param_6,param_8);
  lVar7 = 0;
  FUN_10020d804(0,param_4,param_6);
  *(undefined8 *)(param_1 + *(int *)(lVar7 + 0x24)) = uVar6;
  lVar12 = *(long *)(param_4 + -8);
  (**(code **)(lVar12 + 0x10))(param_1,param_2,param_4);
  uVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  _swift_bridgeObjectRetain(uVar6);
  _Var9 = Swift::Array<undefined>::get_count(uVar8,uVar8);
  _swift_bridgeObjectRelease(uVar6);
  uVar1 = _Var9 + 1;
  if (SCARRY8(_Var9,1)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10020cf20);
    (*pcVar5)();
  }
  puVar10 = &DAT_10076cac0;
  FUN_1001be828(&DAT_10076cac0);
  puVar11 = puVar10;
  FUN_1001d5fe4();
  Swift::RangeExpression::_relative(&local_70,puVar11,puVar10,puVar11,param_5,param_7);
  if (-1 < (long)uVar1) {
    uVar3 = uVar1;
    if ((long)local_70 <= (long)uVar1) {
      uVar3 = local_70;
    }
    uVar4 = 0;
    if (-1 < (long)local_70) {
      uVar4 = uVar3;
    }
    if ((long)uStack_68 <= (long)uVar1) {
      uVar1 = uStack_68 & ((long)uStack_68 >> 0x3f ^ 0xffffffffffffffffU);
    }
    (**(code **)(*(long *)(param_5 + -8) + 8))(param_3,param_5);
    (**(code **)(lVar12 + 8))(param_2,param_4);
    puVar2 = (ulong *)(param_1 + *(int *)(lVar7 + 0x28));
    *puVar2 = uVar4;
    puVar2[1] = uVar1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10020cf24);
  (*pcVar5)();
}

