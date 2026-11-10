// rea decompile_all
// name: FUN_100103e20
// address: 0x100103e20
// body: available
// range: 0x100103e20-0x100103f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100103e20(undefined1 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  double dVar8;
  
  uVar1 = *param_2;
  uVar3 = param_4;
  uVar4 = param_3;
  uVar6 = param_4;
  lVar7 = param_5;
  FUN_1000dd548();
  _swift_bridgeObjectRetain(param_3);
  FUN_100178bc8(uVar3,uVar4,uVar6,lVar7);
  if (SUB168(SEXT816(param_5) * SEXT816(0x32),8) == param_5 * 0x32 >> 0x3f) {
    dVar8 = (double)(param_5 * 0x32);
    uVar4 = param_4;
    uVar5 = param_3;
    FUN_10006ac64(param_4,param_3);
    FUN_1000dd580(param_4,uVar4,uVar5,uVar6,lVar7);
    _swift_bridgeObjectRetain(param_3);
    FUN_100178bc8(param_4,uVar4,uVar5,uVar6);
    *param_1 = uVar1;
    param_1[1] = 0;
    *(undefined8 *)(param_1 + 8) = uVar3;
    *(double *)(param_1 + 0x10) = dVar8;
    *(undefined8 *)(param_1 + 0x18) = 0x4020000000000000;
    param_1[0x20] = uVar1;
    param_1[0x21] = 2;
    *(undefined8 *)(param_1 + 0x28) = param_4;
    *(double *)(param_1 + 0x30) = dVar8;
    *(undefined8 *)(param_1 + 0x38) = 0x4020000000000000;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100103f58);
  (*pcVar2)();
}

