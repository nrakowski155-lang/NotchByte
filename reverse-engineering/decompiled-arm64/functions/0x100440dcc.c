// rea decompile_all
// name: FUN_100440dcc
// address: 0x100440dcc
// body: available
// range: 0x100440dcc-0x100440f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100440dcc(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  char *pcVar1;
  ulong uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  puVar6 = (undefined8 *)*param_1;
  if ((puVar6 == param_2) && (*(char *)(param_1 + 1) == param_3)) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100440f2c);
      (*pcVar3)();
    }
    uVar2 = param_1[4];
    uVar7 = (ulong)param_1[5] >> 1;
    if (SBORROW8(uVar7,uVar2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100440f24);
      (*pcVar3)();
    }
    if ((long)(uVar7 - uVar2) < 1) {
      pcVar1 = "INTEGER encoded with zero bytes";
      puVar6 = (undefined8 *)0xd00000000000001f;
      uVar5 = 0x65;
    }
    else {
      if (uVar2 == uVar7) {
        return;
      }
      if ((long)uVar7 <= (long)uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100440f28);
        (*pcVar3)();
      }
      if (*(char *)(param_1[3] + uVar2) == '\0') {
        return;
      }
      if (-1 < *(char *)(param_1[3] + uVar2)) {
        return;
      }
      pcVar1 = "INTEGER encoded with top bit set!";
      puVar6 = (undefined8 *)0xd000000000000021;
      uVar5 = 0x6e;
    }
    FUN_100458044(puVar6,(ulong)(pcVar1 + -0x20) | 0x8000000000000000,0xd00000000000001b,
                  0x80000001005aa310,uVar5);
  }
  else {
    FUN_100457fcc(puVar6,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005aa310,0x5c);
  }
  puVar4 = puVar6;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
  *puVar4 = puVar6;
  _swift_willThrow();
  return;
}

