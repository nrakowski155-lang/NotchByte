// rea decompile_all
// name: FUN_10046556c
// address: 0x10046556c
// body: available
// range: 0x10046556c-0x10046592b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046556c(long param_1,long param_2,uint param_3,long param_4,ulong param_5,ulong param_6,
                  ulong param_7,ulong param_8)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 in_stack_00000018;
  undefined8 local_98;
  undefined *local_78;
  
  local_78 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((param_7 & 0xff) == 0) {
    if (param_5 == 0 && param_6 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10046592c);
      (*pcVar1)();
    }
  }
  else if ((((uint)param_7 & 0xff) != 1) && (*(long *)(param_8 + 0x10) == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004655c4);
    (*pcVar1)();
  }
  uVar2 = param_5;
  FUN_100461618(param_5,param_6,param_7,param_8,1,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
  if (uVar2 != 0) {
    uVar2 = param_5;
    FUN_1004776ac(param_5,param_6,param_7,param_8);
    if ((long)uVar2 < 0) {
      if (SBORROW8(0,uVar2)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100465928);
        (*pcVar1)();
      }
      FUN_1004667c8(param_5,param_6,param_7,param_8,-uVar2);
    }
    else {
      uVar7 = uVar2;
      uVar8 = param_5;
      uVar6 = param_6;
      uVar3 = param_7;
      FUN_10046ff40(uVar2,param_5,param_6,param_7,param_8);
      param_5 = uVar7;
      param_6 = uVar8;
      param_7 = uVar6;
      param_8 = uVar3;
    }
    local_98 = in_stack_00000018;
    _swift_bridgeObjectRetain();
    FUN_100463ab8(param_5,param_6,param_7,param_8,uVar2);
    _swift_bridgeObjectRetain(param_4);
    uVar7 = 0;
    while (uVar8 = uVar7, (param_3 & 0xff) != 0) {
      if ((param_3 & 0xff) == 1) {
        uVar6 = param_2 - param_1;
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100465920);
          (*pcVar1)();
        }
      }
      else {
        uVar6 = *(ulong *)(param_4 + 0x10);
      }
      if (uVar7 == uVar6) goto LAB_1004658d0;
      FUN_100477d58(uVar7,param_1,param_2,param_3,param_4);
      if ((param_3 & 0xff) == 2) {
        uVar6 = *(ulong *)(param_4 + 0x10);
      }
      else {
        uVar6 = param_2 - param_1;
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100465924);
          (*pcVar1)();
        }
      }
LAB_1004657bc:
      if ((long)uVar6 <= (long)uVar7) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046591c);
        (*pcVar1)();
      }
      lVar9 = 0x40;
      do {
        if ((uVar8 & 1) != 0) {
          puVar5 = local_78;
          FUN_100469204();
          _swift_bridgeObjectRelease(local_78);
          FUN_100463ab8(param_5,param_6,(int)param_7,param_8,uVar2);
          local_78 = puVar5;
        }
        uVar8 = uVar8 >> 1;
        _swift_bridgeObjectRetain(local_98);
        uVar4 = local_98;
        FUN_100469204();
        _swift_bridgeObjectRelease_n(local_98,2);
        FUN_100463ab8(param_5,param_6,(int)param_7,param_8,uVar2);
        lVar9 = lVar9 + -1;
        local_98 = uVar4;
      } while (lVar9 != 0);
      uVar7 = uVar7 + 1;
    }
    if (param_2 == 0) {
      uVar6 = (ulong)(param_1 != 0);
      if (param_1 == 0) {
        if (uVar7 != 0) goto LAB_1004657a4;
      }
      else if (uVar7 != 1) {
LAB_1004657a4:
        FUN_100477d58(uVar7,param_1,param_2,0,param_4);
        goto LAB_1004657bc;
      }
    }
    else if (uVar7 != 2) {
      uVar6 = 2;
      goto LAB_1004657a4;
    }
LAB_1004658d0:
    _swift_bridgeObjectRelease(param_8);
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease(local_98);
  }
  return;
}

