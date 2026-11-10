// rea decompile_all
// name: FUN_100430918
// address: 0x100430918
// body: available
// range: 0x100430918-0x100430b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100430918(undefined8 param_1,long param_2,ulong param_3,ulong param_4,long param_5,ulong param_6
             ,ulong param_7,ulong param_8)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_98;
  long lStack_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  long lStack_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  undefined1 local_48;
  
  uVar7 = param_4 >> 1;
  local_78 = param_3;
  uStack_50 = param_7;
  local_98 = param_1;
  lStack_90 = param_2;
  local_88 = param_3;
  uStack_80 = param_4;
  lStack_70 = param_5;
  local_68 = param_6;
  uStack_60 = param_7;
  local_58 = param_8;
  if (uVar7 != param_3) {
    if ((long)uVar7 <= (long)param_3) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100430b80);
      (*pcVar4)();
    }
    param_8 = param_8 >> 1;
    local_78 = param_3 + 1;
    if (param_8 != param_7) {
      if ((long)param_8 <= (long)param_7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100430b8c);
        (*pcVar4)();
      }
      uStack_50 = param_7 + 1;
      if (*(byte *)(param_2 + param_3) < *(byte *)(param_6 + param_7)) {
LAB_100430a1c:
        local_48 = 0;
        _swift_unknownObjectRetain();
        _swift_unknownObjectRetain(param_5);
        FUN_100341570(&local_98);
        return 1;
      }
      if (*(byte *)(param_2 + param_3) <= *(byte *)(param_6 + param_7)) {
        lVar6 = 0;
        param_2 = param_2 + local_78;
        lVar5 = param_6 + uStack_50;
        do {
          local_78 = uVar7;
          uStack_50 = (uVar7 + param_7) - param_3;
          if (((param_3 - uVar7) + 1 + lVar6 == 0) ||
             (local_78 = ((param_8 + param_3) - param_7) + 1, uStack_50 = param_8,
             (param_7 - param_8) + 1 + lVar6 == 0)) goto LAB_100430970;
          if ((long)param_8 <= (long)(param_7 + lVar6 + 1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100430b84);
            (*pcVar4)();
          }
          bVar2 = *(byte *)(param_2 + lVar6);
          bVar3 = *(byte *)(lVar5 + lVar6);
          if (bVar2 < bVar3) {
            local_78 = param_3 + lVar6 + 2;
            uStack_50 = param_7 + lVar6 + 2;
            goto LAB_100430a1c;
          }
          lVar6 = lVar6 + 1;
        } while (bVar2 <= bVar3);
        local_78 = param_3 + lVar6 + 1;
        uStack_50 = param_7 + lVar6 + 1;
      }
      local_48 = 0;
      _swift_unknownObjectRetain();
      _swift_unknownObjectRetain(param_5);
      FUN_100341570(&local_98);
      return 0;
    }
  }
LAB_100430970:
  local_48 = 1;
  _swift_unknownObjectRetain();
  _swift_unknownObjectRetain(param_5);
  FUN_100341570(&local_98);
  lVar6 = uVar7 - param_3;
  if (SBORROW8(uVar7,param_3)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100430b7c);
    (*pcVar4)();
  }
  lVar5 = param_5;
  FUN_100278aec(lVar6);
  param_7 = param_7 >> 1;
  if (param_6 != param_7) {
    if ((long)param_7 <= (long)param_6) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100430b88);
      (*pcVar4)();
    }
    cVar1 = *(char *)(lVar5 + param_6);
    while( true ) {
      if (cVar1 != '\0') {
        _swift_unknownObjectRetain(param_5);
        _swift_unknownObjectRelease(lVar6);
        return 1;
      }
      param_6 = param_6 + 1;
      if (param_6 == param_7) break;
      if ((long)param_7 <= (long)param_6) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100430b78);
        (*pcVar4)();
      }
      cVar1 = *(char *)(lVar5 + param_6);
    }
  }
  _swift_unknownObjectRetain(param_5);
  _swift_unknownObjectRelease(lVar6);
  return 0;
}

