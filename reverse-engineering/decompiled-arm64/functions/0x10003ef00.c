// rea decompile_all
// name: FUN_10003ef00
// address: 0x10003ef00
// body: available
// range: 0x10003ef00-0x10003f057 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10003ef00(undefined8 param_1,uint param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long unaff_x20;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_68 [24];
  
  if ((param_3 & 1) == 0) {
    uVar6 = param_1;
    FUN_10003f1f8();
    if (((uint)uVar6 & 0xff) == 10) {
      return;
    }
LAB_10003efa4:
    cVar1 = *(char *)(unaff_x20 + 0x28);
  }
  else {
    iVar5 = (int)param_1;
    if (iVar5 < 0x90) {
      if (iVar5 != 0x6b) {
        if (iVar5 != 0x71) {
          return;
        }
        _swift_beginAccess(&DAT_100760118,auStack_68,0,0);
        if ((DAT_100760118 & 1) == 0) {
          return;
        }
LAB_10003efa0:
        uVar6 = 5;
        goto LAB_10003efa4;
      }
      _swift_beginAccess(&DAT_100760118,auStack_68,0,0);
      if ((DAT_100760118 & 1) == 0) {
        return;
      }
    }
    else {
      if (iVar5 == 0x90) goto LAB_10003efa0;
      if (iVar5 != 0x91) {
        return;
      }
    }
    uVar6 = 6;
    cVar1 = *(char *)(unaff_x20 + 0x28);
  }
  if (cVar1 == '\0') {
    if ((param_2 & 1) == 0) {
      return;
    }
  }
  else if ((cVar1 == '\x01') && ((param_2 & 1) != 0)) {
    return;
  }
  lVar3 = unaff_x20 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10003f058);
    (*pcVar2)();
  }
  lVar7 = *(long *)(unaff_x20 + 0x18);
  lVar4 = lVar3;
  _swift_getObjectType();
  (**(code **)(lVar7 + 8))(uVar6,param_1,param_2 & 0x101,param_4,param_5 & 1,lVar4,lVar7);
  _swift_unknownObjectRelease(lVar3);
  return;
}

