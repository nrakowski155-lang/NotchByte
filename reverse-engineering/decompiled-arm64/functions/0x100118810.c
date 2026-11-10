// rea decompile_all
// name: FUN_100118810
// address: 0x100118810
// body: available
// range: 0x100118810-0x10011892b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100118810(ulong param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_80 [24];
  long local_68;
  long lStack_60;
  
  if (DAT_100759c48 != -1) {
    _swift_once(&DAT_100759c48,FUN_1001407ac);
  }
  uVar1 = DAT_100782c50;
  _swift_retain(DAT_100782c50);
  FUN_10049d5a4(auStack_80);
  _swift_release(uVar1);
  lVar2 = local_68;
  lVar7 = *(long *)(local_68 + 0x10);
  if (lVar7 == 0) {
    _swift_bridgeObjectRelease(local_68);
    uVar8 = param_1 & ((long)param_1 >> 0x3f ^ 0xffffffffffffffffU);
  }
  else {
    _swift_bridgeObjectRetain(local_68);
    uVar8 = 0;
    lVar9 = 0x20;
    do {
      FUN_10019bb8c(auStack_80,*(undefined1 *)(lVar2 + lVar9));
      lVar3 = lStack_60;
      lVar6 = local_68;
      FUN_10003655c(auStack_80,local_68);
      (**(code **)(lVar3 + 0x10))(lVar6,lVar3);
      bVar5 = SCARRY8(uVar8,lVar6);
      uVar8 = uVar8 + lVar6;
      if (bVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100118914);
        (*pcVar4)();
      }
      FUN_100009f08(auStack_80);
      lVar9 = lVar9 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    _swift_bridgeObjectRelease_n(lVar2,2);
    if ((long)uVar8 <= (long)param_1) {
      uVar8 = param_1;
    }
  }
  auVar10._8_8_ = 2;
  auVar10._0_8_ = uVar8;
  return auVar10;
}

