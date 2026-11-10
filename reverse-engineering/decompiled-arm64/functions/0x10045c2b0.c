// rea decompile_all
// name: FUN_10045c2b0
// address: 0x10045c2b0
// body: available
// range: 0x10045c2b0-0x10045c3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045c2b0(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar3 = *(undefined1 *)(param_2 + 2);
  uVar8 = param_2[3];
  lVar1 = *param_3;
  lVar2 = param_3[1];
  uVar6 = (ulong)*(byte *)(param_3 + 2);
  uVar7 = param_3[3];
  uVar10 = param_2[1];
  uVar9 = *param_2;
  lVar5 = lVar1;
  FUN_1004776ac(lVar1,lVar2,uVar6,uVar7);
  if (lVar5 < 0) {
    if (SBORROW8(0,lVar5)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10045c3ac);
      (*pcVar4)();
    }
    _swift_bridgeObjectRetain(uVar8);
    FUN_1004667c8(lVar1,lVar2,uVar6,uVar7,-lVar5);
  }
  else {
    _swift_bridgeObjectRetain(uVar8);
    FUN_10046ff40(lVar5,lVar1,lVar2,uVar6,uVar7);
    uVar7 = uVar6;
  }
  FUN_100463ab8();
  _swift_bridgeObjectRelease(uVar7);
  param_1[1] = uVar10;
  *param_1 = uVar9;
  *(undefined1 *)(param_1 + 2) = uVar3;
  param_1[3] = uVar8;
  return;
}

