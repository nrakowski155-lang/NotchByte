// rea decompile_all
// name: FUN_100449428
// address: 0x100449428
// body: available
// range: 0x100449428-0x10044963b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100449428(undefined8 param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  __int64 _Var6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong unaff_x26;
  long lVar11;
  ulong uVar12;
  undefined1 auStack_80 [32];
  
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar11 = *(long *)(lVar5 + -8);
  pbVar10 = auStack_80 + -(*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  _Var6 = Swift::Collection::get_count();
  lVar3 = _Var6 * 7;
  if (SUB168(SEXT816(_Var6) * SEXT816(7),8) != lVar3 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100449638);
    (*pcVar4)();
  }
  if (SCARRY8(lVar3,7)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10044963c);
    (*pcVar4)();
  }
  if (lVar3 + 7 < 0x48) {
    _Var6 = Swift::Collection::get_count();
    uVar12 = _Var6 * 7;
    Swift::Collection::_get_startIndex();
    if ((long)(uVar12 - 7) < 0) {
      unaff_x26 = 0;
    }
    else {
      unaff_x26 = 0;
      do {
        uVar12 = uVar12 - 7;
        pcVar4 = (code *)auStack_80;
        pbVar9 = pbVar10;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar4,pbVar10,param_2,param_3);
        bVar2 = *pbVar9;
        (*pcVar4)(auStack_80,0);
        uVar1 = 0;
        if (uVar12 < 0x40) {
          uVar1 = ((ulong)bVar2 & 0x7f) << (uVar12 & 0x3f);
        }
        unaff_x26 = uVar1 | unaff_x26;
        Swift::Collection::_formIndex();
      } while (6 < uVar12);
    }
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
    (**(code **)(lVar11 + 8))(pbVar10,lVar5);
  }
  else {
    puVar7 = (undefined8 *)0xd000000000000021;
    FUN_100457f58(0xd000000000000021,0x80000001005c2350,0xd000000000000020,0x80000001005aa550,0x187)
    ;
    puVar8 = puVar7;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
    *puVar8 = puVar7;
    _swift_willThrow();
    (**(code **)(*(long *)(param_2 + -8) + 8))(param_1,param_2);
  }
  return unaff_x26;
}

