// rea decompile_all
// name: FUN_10035bf74
// address: 0x10035bf74
// body: available
// range: 0x10035bf74-0x10035c11f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10035bf74(long param_1,long *param_2,code *param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long unaff_x21;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  undefined8 *local_70;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar9 = *(long *)(param_1 + 0x10);
  FUN_10037a110(0,lVar9,0);
  if (lVar9 == 0) {
    _swift_bridgeObjectRetain(param_1);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    plVar7 = (long *)(param_1 + 0x40);
    do {
      puVar10 = (undefined8 *)*plVar7;
      lStack_88 = plVar7[-3];
      lVar12 = plVar7[-4];
      lStack_78 = plVar7[-1];
      lStack_80 = plVar7[-2];
      lVar8 = *(long *)(*param_2 + 0x10);
      local_90 = lVar12;
      local_70 = puVar10;
      _swift_unknownObjectRetain(lVar12);
      puVar5 = puVar10;
      _swift_bridgeObjectRetain();
      FUN_10043af40();
      uVar6 = *puVar5;
      uVar2 = *(undefined1 *)(puVar5 + 1);
      _swift_unknownObjectRetain(lVar12);
      _swift_bridgeObjectRetain(puVar10);
      (*param_3)(uVar6,uVar2,1,param_2,&local_90);
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(puVar10);
        _swift_unknownObjectRelease(lVar12);
        _swift_release(puVar3);
        _swift_bridgeObjectRelease(param_1);
        return puVar3;
      }
      lVar11 = *(long *)(*param_2 + 0x10);
      _swift_bridgeObjectRelease(puVar10);
      _swift_unknownObjectRelease(lVar12);
      if (lVar11 < lVar8) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035c120);
        (*pcVar4)();
      }
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_10037a110(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      *(long *)(puVar3 + uVar1 * 0x10 + 0x20) = lVar8;
      *(long *)(puVar3 + uVar1 * 0x10 + 0x28) = lVar11;
      plVar7 = plVar7 + 5;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar3;
}

