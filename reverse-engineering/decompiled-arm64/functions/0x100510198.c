// rea decompile_all
// name: FUN_100510198
// address: 0x100510198
// body: available
// range: 0x100510198-0x100510263 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100510198(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  UnitCurve UVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  uVar2 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar6 = *param_2;
  *param_1 = lVar6;
  if ((uVar2 >> 0x11 & 1) == 0) {
    lVar1 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = lVar1;
    param_1[3] = param_2[3];
    lVar8 = param_2[4];
    lVar10 = param_2[7];
    lVar9 = param_2[6];
    param_1[5] = param_2[5];
    param_1[4] = lVar8;
    param_1[7] = lVar10;
    param_1[6] = lVar9;
    iVar3 = *(int *)(param_3 + 0x20);
    UVar4 = SwiftUI::UnitCurve::typeMetadataAccessor();
    pcVar7 = *(code **)(*(long *)(UVar4.unknown + -8) + 0x10);
    _swift_retain(lVar6);
    _swift_retain(lVar1);
    (*pcVar7)((long)param_1 + (long)iVar3,(long)param_2 + (long)iVar3,UVar4.unknown);
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  }
  else {
    uVar5 = (ulong)uVar2 & 0xff;
    param_1 = (long *)(lVar6 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)));
    _swift_retain(lVar6);
  }
  return param_1;
}

