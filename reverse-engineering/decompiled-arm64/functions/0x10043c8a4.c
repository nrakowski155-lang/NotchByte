// rea decompile_all
// name: FUN_10043c8a4
// address: 0x10043c8a4
// body: available
// range: 0x10043c8a4-0x10043c9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10043c8a4(undefined8 *param_1,long *param_2,char param_3)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  long unaff_x21;
  undefined8 unaff_x23;
  ulong uVar6;
  
  plVar3 = (long *)*param_1;
  if ((plVar3 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10043c9e8);
      (*pcVar2)();
    }
    lVar1 = param_1[4];
    uVar6 = (ulong)param_1[5] >> 1;
    if (SBORROW8(uVar6,lVar1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10043c9e0);
      (*pcVar2)();
    }
    if (0 < (long)(uVar6 - lVar1)) {
      uVar4 = param_1[3];
      FUN_100432c04(uVar4,lVar1);
      if ((unaff_x21 == 0) && ((long)uVar6 < lVar1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10043c9e4);
        (*pcVar2)();
      }
      FUN_100266cbc(param_1);
      return uVar4;
    }
    plVar3 = (long *)0xd00000000000001f;
    FUN_100458044(0xd00000000000001f,0x80000001005aa330,0xd00000000000001b,0x80000001005aa310,0x65);
  }
  else {
    FUN_100457fcc(plVar3,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005aa310,0x5c);
  }
  plVar5 = plVar3;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
  *plVar5 = (long)plVar3;
  _swift_willThrow();
  FUN_100266cbc(param_1);
  return unaff_x23;
}

