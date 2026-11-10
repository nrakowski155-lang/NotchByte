// rea decompile_all
// name: FUN_100388148
// address: 0x100388148
// body: available
// range: 0x100388148-0x1003882cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100388148(long param_1,ulong param_2,ulong param_3,long param_4)

{
  uint uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  param_3 = param_3 >> 1;
  if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003882c4);
    (*pcVar2)();
  }
  if (param_3 - param_2 == 2) {
    if (param_4 == 7) {
      if ((param_2 == 0x7fffffffffffffff) || ((long)param_3 <= (long)(param_2 + 1))) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003882d0);
        (*pcVar2)();
      }
      if (*(char *)(param_1 + param_2 + 1) < '\0') {
        return;
      }
      uVar5 = 0x80000001005bf540;
      puVar3 = (undefined8 *)0xd000000000000013;
      uVar6 = 0x10c;
      goto LAB_10038827c;
    }
  }
  else {
    if (param_3 - param_2 == 1) {
      if (7 < param_4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003882c8);
        (*pcVar2)();
      }
      if ((long)param_3 <= (long)param_2) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003882cc);
        (*pcVar2)();
      }
      uVar1 = 0;
      if (-1 < param_4) {
        uVar1 = 1 << (ulong)((uint)param_4 & 0x1f);
      }
      if ((uVar1 & *(byte *)(param_1 + param_2)) != 0) {
        return;
      }
      puVar3 = (undefined8 *)0xd00000000000001b;
      uVar5 = 0x80000001005bf560;
      uVar6 = 0x107;
      goto LAB_10038827c;
    }
    if (param_3 == param_2) {
      if (param_4 == 0) {
        return;
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10038817c);
      (*pcVar2)();
    }
  }
  puVar3 = (undefined8 *)0xd00000000000001b;
  uVar5 = 0x80000001005bf500;
  uVar6 = 0x110;
LAB_10038827c:
  FUN_100457cbc(puVar3,uVar5,0xd000000000000013,0x80000001005bf520,uVar6);
  puVar4 = puVar3;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
  *puVar4 = puVar3;
  _swift_willThrow();
  return;
}

