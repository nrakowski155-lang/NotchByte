// rea decompile_all
// name: FUN_1003e583c
// address: 0x1003e583c
// body: available
// range: 0x1003e583c-0x1003e5997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e583c(long param_1)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long extraout_x8;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  lVar3 = 0;
  FUN_100344010();
  lVar8 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar6 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar9 = *(ulong *)(param_1 + 0x10);
  lVar3 = uVar9 - 1;
  if (lVar3 == 0) {
    bVar1 = *(byte *)(lVar8 + 0x50);
    _swift_bridgeObjectRetain(param_1);
    lVar4 = 0;
    uVar5 = 1;
    FUN_1003e52cc(0,1,param_1,param_1 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)))
    ;
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    uVar10 = uVar9;
    do {
      if (lVar3 == -1) {
LAB_1003e595c:
        _swift_bridgeObjectRelease(param_1);
        lVar4 = 0;
        uVar5 = 0;
        goto LAB_1003e596c;
      }
      uVar7 = uVar10 - 1;
      if (uVar9 <= uVar7) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e5998);
        (*pcVar2)();
      }
      FUN_100341950(param_1 + ((ulong)*(byte *)(lVar8 + 0x50) + 0x20 &
                              ((ulong)*(byte *)(lVar8 + 0x50) ^ 0xffffffffffffffff)) +
                    *(long *)(lVar8 + 0x48) * lVar3,puVar6);
      if (uVar10 == 1) {
        FUN_10023d864(puVar6);
        goto LAB_1003e595c;
      }
      lVar4 = 0;
      uVar5 = uVar7;
      FUN_1003e52cc(0,uVar7,param_1,puVar6);
      FUN_10023d864(puVar6);
      lVar3 = lVar3 + -1;
      uVar10 = uVar7;
    } while (lVar4 == 0);
  }
  _swift_bridgeObjectRelease(param_1);
LAB_1003e596c:
  auVar11._8_8_ = uVar5;
  auVar11._0_8_ = lVar4;
  return auVar11;
}

