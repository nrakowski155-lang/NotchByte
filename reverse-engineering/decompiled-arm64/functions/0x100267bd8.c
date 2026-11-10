// rea decompile_all
// name: FUN_100267bd8
// address: 0x100267bd8
// body: available
// range: 0x100267bd8-0x100267dab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100267bd8(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  puVar8 = (undefined8 *)*param_1;
  if ((puVar8 != param_2) || (*(char *)(param_1 + 1) != param_3)) {
    thunk_FUN_100457fcc(puVar8,*(char *)(param_1 + 1),0xd00000000000001b,0x80000001005aa310,0x34);
    goto LAB_100267cbc;
  }
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100267dac);
    (*pcVar4)();
  }
  uVar1 = param_1[4];
  uVar9 = (ulong)param_1[5] >> 1;
  if (SBORROW8(uVar9,uVar1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100267da0);
    (*pcVar4)();
  }
  if ((long)(uVar9 - uVar1) < 1) {
    puVar8 = (undefined8 *)0xd00000000000001f;
    uVar6 = 0x80000001005aa330;
    uVar7 = 0x3d;
  }
  else {
    if (uVar1 == uVar9) {
      return;
    }
    if ((long)uVar9 <= (long)uVar1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100267da4);
      (*pcVar4)();
    }
    cVar2 = *(char *)(param_1[3] + uVar1);
    uVar1 = uVar1 + 1;
    if (uVar1 == uVar9) {
      if (cVar2 == '\0') {
        return;
      }
LAB_100267d18:
      if (-1 < cVar2) {
        return;
      }
    }
    else {
      if ((long)uVar9 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100267da8);
        (*pcVar4)();
      }
      cVar3 = *(char *)(param_1[3] + uVar1);
      if (cVar2 == '\0') {
        if (cVar3 < '\0') {
          return;
        }
LAB_100267d60:
        puVar8 = (undefined8 *)0xd00000000000002e;
        uVar6 = 0x80000001005aa380;
        uVar7 = 0x48;
        goto LAB_100267cb8;
      }
      if (cVar2 != -1) goto LAB_100267d18;
      if (cVar3 < '\0') goto LAB_100267d60;
    }
    puVar8 = (undefined8 *)0xd000000000000021;
    uVar6 = 0x80000001005aa350;
    uVar7 = 0x52;
  }
LAB_100267cb8:
  FUN_100457cf4(puVar8,uVar6,0xd00000000000001b,0x80000001005aa310,uVar7);
LAB_100267cbc:
  puVar5 = puVar8;
  FUN_10023ecf8();
  _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
  *puVar5 = puVar8;
  _swift_willThrow();
  return;
}

