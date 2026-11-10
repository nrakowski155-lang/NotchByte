// rea decompile_all
// name: FUN_100436c9c
// address: 0x100436c9c
// body: available
// range: 0x100436c9c-0x100436def inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100436c9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long unaff_x21;
  
  FUN_100266380();
  lVar6 = 0x16;
  uVar7 = 0;
  uVar3 = param_1;
  FUN_10044205c(param_1);
  if (unaff_x21 == 0) {
    param_4 = param_4 >> 1;
    if (uVar7 == param_4) {
LAB_100436d24:
      FUN_100266cbc(param_1);
    }
    else {
      if ((long)param_4 <= (long)uVar7) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100436df0);
        (*pcVar2)();
      }
      cVar1 = *(char *)(lVar6 + uVar7);
      while (-1 < cVar1) {
        uVar7 = uVar7 + 1;
        if (uVar7 == param_4) goto LAB_100436d24;
        if ((long)param_4 <= (long)uVar7) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100436dec);
          (*pcVar2)();
        }
        cVar1 = *(char *)(lVar6 + uVar7);
      }
      puVar4 = (undefined8 *)0xd00000000000001f;
      FUN_10045803c(0xd00000000000001f,0x80000001005bf880,0xd00000000000001b,0x80000001005bf220,
                    0x150);
      puVar5 = puVar4;
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
      *puVar5 = puVar4;
      _swift_willThrow();
      FUN_100266cbc(param_1);
      _swift_unknownObjectRelease(uVar3);
    }
  }
  else {
    FUN_100266cbc(param_1);
  }
  return;
}

