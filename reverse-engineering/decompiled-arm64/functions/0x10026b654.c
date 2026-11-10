// rea decompile_all
// name: FUN_10026b654
// address: 0x10026b654
// body: available
// range: 0x10026b654-0x10026b9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10026b654(long param_1,uint param_2,code *param_3,undefined8 param_4,long param_5)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long unaff_x21;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b970);
    (*pcVar1)();
  }
  puVar2 = &DAT_10071f048;
  _swift_allocObject(&DAT_10071f048,0x18,7);
  *(undefined **)(puVar2 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar3 = &DAT_10071f070;
  _swift_allocObject(&DAT_10071f070,0x18,7);
  *(undefined8 *)(puVar3 + 0x10) = 0;
  uVar10 = *(ulong *)(param_5 + 0x10);
  if ((param_1 == 0) || (uVar10 == 0)) {
    FUN_10026bf08(uVar10,puVar3,param_2 & 1,puVar2,param_5);
    _swift_bridgeObjectRelease(param_5);
    puVar7 = *(undefined **)(puVar2 + 0x10);
  }
  else {
    uVar8 = 0;
    uVar11 = 0;
    uVar9 = 0;
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      if (*(ulong *)(param_5 + 0x10) <= uVar8) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b960);
        (*pcVar1)();
      }
      uVar4 = 0xffffffffffffffaf;
      (*param_3)();
      if (unaff_x21 != 0) {
        _swift_release(puVar2);
        _swift_release(puVar3);
        _swift_bridgeObjectRelease(param_5);
        return puVar7;
      }
      if ((uVar4 & 1) != 0) {
        if ((uVar11 == uVar8) && ((param_2 & 1) != 0)) {
          uVar9 = uVar8 + 1;
          *(ulong *)(puVar3 + 0x10) = uVar9;
          uVar11 = uVar9;
        }
        else {
          if ((long)uVar8 < (long)uVar11) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b964);
            (*pcVar1)();
          }
          if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b968);
            (*pcVar1)();
          }
          if ((*(ulong *)(param_5 + 0x10) < uVar11) || (*(ulong *)(param_5 + 0x10) < uVar8)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b96c);
            (*pcVar1)();
          }
          _swift_bridgeObjectRetain(param_5);
          puVar5 = puVar7;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar6 = puVar7;
          if (((ulong)puVar5 & 1) == 0) {
            puVar6 = (undefined *)0x0;
            FUN_1002519c0(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7);
          }
          uVar9 = *(ulong *)(puVar6 + 0x10);
          puVar7 = puVar6;
          if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar9) {
            puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
            FUN_1002519c0(puVar7,uVar9 + 1,1,puVar6);
          }
          *(ulong *)(puVar7 + 0x10) = uVar9 + 1;
          *(long *)(puVar7 + uVar9 * 0x20 + 0x20) = param_5;
          *(long *)(puVar7 + uVar9 * 0x20 + 0x28) = param_5 + 0x20;
          *(ulong *)(puVar7 + uVar9 * 0x20 + 0x30) = uVar11;
          *(ulong *)(puVar7 + uVar9 * 0x20 + 0x38) = uVar8 << 1 | 1;
          *(undefined **)(puVar2 + 0x10) = puVar7;
          uVar9 = uVar8 + 1;
          *(ulong *)(puVar3 + 0x10) = uVar9;
          uVar11 = uVar9;
          if (*(long *)(puVar7 + 0x10) == param_1) break;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar10);
    if ((uVar11 == uVar10) && ((param_2 & 1) != 0)) {
      _swift_bridgeObjectRelease(param_5);
    }
    else {
      if ((long)uVar10 < (long)uVar11) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b974);
        (*pcVar1)();
      }
      if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b978);
        (*pcVar1)();
      }
      if ((*(ulong *)(param_5 + 0x10) < uVar9) || (*(ulong *)(param_5 + 0x10) < uVar10)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10026b97c);
        (*pcVar1)();
      }
      puVar5 = puVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar6 = puVar7;
      if (((ulong)puVar5 & 1) == 0) {
        puVar6 = (undefined *)0x0;
        FUN_1002519c0(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7);
      }
      uVar11 = *(ulong *)(puVar6 + 0x10);
      puVar7 = puVar6;
      if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar11) {
        puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
        FUN_1002519c0(puVar7,uVar11 + 1,1,puVar6);
      }
      *(ulong *)(puVar7 + 0x10) = uVar11 + 1;
      *(long *)(puVar7 + uVar11 * 0x20 + 0x20) = param_5;
      *(long *)(puVar7 + uVar11 * 0x20 + 0x28) = param_5 + 0x20;
      *(ulong *)(puVar7 + uVar11 * 0x20 + 0x30) = uVar9;
      *(ulong *)(puVar7 + uVar11 * 0x20 + 0x38) = uVar10 << 1 | 1;
      *(undefined **)(puVar2 + 0x10) = puVar7;
    }
  }
  _swift_bridgeObjectRetain(puVar7);
  _swift_release(puVar2);
  _swift_release(puVar3);
  return puVar7;
}

