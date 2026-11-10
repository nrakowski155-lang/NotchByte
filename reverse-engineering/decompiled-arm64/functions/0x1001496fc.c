// rea decompile_all
// name: FUN_1001496fc
// address: 0x1001496fc
// body: available
// range: 0x1001496fc-0x1001497ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001496fc(void)

{
  byte bVar1;
  Animation AVar2;
  undefined *puVar3;
  void *pvVar4;
  long unaff_x22;
  float fVar5;
  float fVar6;
  
  fVar5 = *(float *)(unaff_x22 + 300);
  fVar6 = *(float *)(unaff_x22 + 0x128);
  AVar2.unknown = *(undefined **)(unaff_x22 + 0x98);
  _swift_release();
  if (0.001 < ABS(fVar5 - fVar6)) {
    fVar5 = *(float *)(unaff_x22 + 300);
    pvVar4 = *(void **)(unaff_x22 + 0x88);
    bVar1 = *(byte *)(unaff_x22 + 0x131);
    AVar2 = SwiftUI::Animation::spring(0.3,0.7,0.0,AVar2);
    puVar3 = &DAT_100712ac8;
    _swift_allocObject(&DAT_100712ac8,400,7);
    puVar3[0x10] = bVar1 & 1;
    *(double *)(puVar3 + 0x18) = (double)fVar5;
    _memcpy(puVar3 + 0x20,pvVar4,0x170);
    FUN_100116598(pvVar4);
    FUN_100148888(AVar2.unknown,thunk_FUN_10014a70c,puVar3);
    _swift_release(puVar3);
    _swift_release(AVar2.unknown);
  }
                    /* WARNING: Could not recover jumptable at 0x0001001497ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

