// rea decompile_all
// name: FUN_10045b94c
// address: 0x10045b94c
// body: available
// range: 0x10045b94c-0x10045bdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10045b94c(long param_1,long param_2,ulong param_3,ulong param_4,long param_5,long param_6,
                  ulong param_7,long param_8)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = param_1;
  FUN_100476d80();
  if (0x3f < lVar3) {
    lVar3 = param_1;
    FUN_100461618(param_1,param_2,param_3,param_4,0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
LAB_10045ba6c:
    if (lVar3 == 0) goto LAB_10045bac8;
    cVar1 = (char)param_7;
    lVar3 = param_1;
    FUN_1004776ac(param_1,param_2,param_3,param_4);
    if (lVar3 < 0) {
      if (SBORROW8(0,lVar3)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bd94);
        (*pcVar2)();
      }
      _swift_bridgeObjectRetain_n(param_8,2);
      _swift_bridgeObjectRetain(param_4);
      uVar4 = param_4;
      FUN_1004667c8(param_1,param_2,param_3,param_4,-lVar3);
    }
    else {
      _swift_bridgeObjectRetain_n(param_8,2);
      _swift_bridgeObjectRetain(param_4);
      FUN_10046ff40(lVar3,param_1,param_2,param_3,param_4);
      uVar4 = param_3;
    }
    FUN_100463ab8();
    _swift_bridgeObjectRelease(param_8);
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease(uVar4);
    param_7 = param_7 & 0xff;
    lVar3 = param_5;
    FUN_100476d80(param_5,param_6,param_7,param_8);
    if (0x3f < lVar3) {
      FUN_100461618(param_5,param_6,param_7,param_8,0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
      _swift_bridgeObjectRelease(param_8);
      lVar3 = param_5;
      goto LAB_10045bd68;
    }
    if (cVar1 == '\0') {
      if (param_6 == 0 && param_5 == 0) goto LAB_10045bd2c;
      lVar3 = 0;
      FUN_100477d58(0,param_5,param_6,0,param_8);
      _swift_bridgeObjectRelease(param_8);
      if (param_6 != 0) goto LAB_10045bd68;
      uVar4 = (ulong)(param_5 != 0);
LAB_10045bd60:
      if ((long)uVar4 < 1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bda0);
        (*pcVar2)();
      }
      goto LAB_10045bd68;
    }
    if (cVar1 != '\x01') {
      if (*(long *)(param_8 + 0x10) == 0) goto LAB_10045bd2c;
      lVar3 = 0;
      FUN_100477d58(0,param_5,param_6,param_7,param_8);
      if (cVar1 == '\x02') {
        uVar4 = *(ulong *)(param_8 + 0x10);
        _swift_bridgeObjectRelease(param_8);
        goto LAB_10045bd60;
      }
LAB_10045bd50:
      _swift_bridgeObjectRelease(param_8);
      uVar4 = param_6 - param_5;
      if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bdb0);
        (*pcVar2)();
      }
      goto LAB_10045bd60;
    }
    if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bda8);
      (*pcVar2)();
    }
    if (param_6 != param_5) {
      lVar3 = 0;
      FUN_100477d58(0,param_5,param_6,param_7,param_8);
      goto LAB_10045bd50;
    }
LAB_10045bd2c:
    _swift_bridgeObjectRelease(param_8);
    goto LAB_10045bd34;
  }
  if ((param_3 & 0xff) == 0) {
    if (param_2 == 0 && param_1 == 0) goto LAB_10045bac8;
    lVar3 = 0;
    FUN_100477d58(0,param_1,param_2,0,param_4);
    if (param_2 != 0) goto LAB_10045ba6c;
    uVar4 = (ulong)(param_1 != 0);
LAB_10045ba64:
    if ((long)uVar4 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bd90);
      (*pcVar2)();
    }
    goto LAB_10045ba6c;
  }
  if (((uint)param_3 & 0xff) == 1) {
    if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bd98);
      (*pcVar2)();
    }
    if (param_2 != param_1) {
      lVar3 = 0;
      FUN_100477d58(0,param_1,param_2,param_3,param_4);
LAB_10045ba5c:
      uVar4 = param_2 - param_1;
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bd9c);
        (*pcVar2)();
      }
      goto LAB_10045ba64;
    }
  }
  else if (*(long *)(param_4 + 0x10) != 0) {
    lVar3 = 0;
    FUN_100477d58(0,param_1,param_2,param_3,param_4);
    if (((uint)param_3 & 0xff) == 2) {
      uVar4 = *(ulong *)(param_4 + 0x10);
      goto LAB_10045ba64;
    }
    goto LAB_10045ba5c;
  }
LAB_10045bac8:
  lVar3 = param_5;
  FUN_100476d80(param_5,param_6,param_7,param_8);
  if (0x3f < lVar3) {
    FUN_100461618(param_5,param_6,param_7,param_8,0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
    lVar3 = param_5;
    goto LAB_10045bd68;
  }
  if ((param_7 & 0xff) == 0) {
    if (param_6 == 0 && param_5 == 0) goto LAB_10045bd34;
    lVar3 = 0;
    FUN_100477d58(0,param_5,param_6,0,param_8);
    if (param_6 != 0) goto LAB_10045bd68;
    uVar4 = (ulong)(param_5 != 0);
LAB_10045bd44:
    if ((long)uVar4 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bd50);
      (*pcVar2)();
    }
  }
  else {
    if (((uint)param_7 & 0xff) == 1) {
      if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bda4);
        (*pcVar2)();
      }
      if (param_6 != param_5) {
        lVar3 = 0;
        FUN_100477d58(0,param_5,param_6,param_7,param_8);
LAB_10045bd3c:
        uVar4 = param_6 - param_5;
        if (SBORROW8(param_6,param_5)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bdac);
          (*pcVar2)();
        }
        goto LAB_10045bd44;
      }
    }
    else if (*(long *)(param_8 + 0x10) != 0) {
      lVar3 = 0;
      FUN_100477d58(0,param_5,param_6,param_7,param_8);
      if (((uint)param_7 & 0xff) == 2) {
        uVar4 = *(ulong *)(param_8 + 0x10);
        goto LAB_10045bd44;
      }
      goto LAB_10045bd3c;
    }
LAB_10045bd34:
    lVar3 = 0;
  }
LAB_10045bd68:
  return lVar3 == 0;
}

