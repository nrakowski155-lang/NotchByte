// rea decompile_all
// name: FUN_1004590d4
// address: 0x1004590d4
// body: available
// range: 0x1004590d4-0x1004593af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004590d4(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  char cVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_80;
  ulong uStack_78;
  char local_70;
  ulong local_68;
  
  if ((param_2[4] & 1) == 0) {
    if (((byte)param_3[4] & 1) != 0) {
      uVar5 = *param_2;
      uVar1 = param_2[1];
      local_70 = (char)param_2[2];
      uVar7 = param_2[3];
      local_80 = *param_3;
      uStack_78 = param_3[1];
      cVar2 = (char)param_3[2];
      local_68 = param_3[3];
      uVar4 = uVar5;
      FUN_100461618(uVar5,uVar1,local_70,uVar7,local_80,uStack_78,cVar2,local_68);
      if (uVar4 != 0xffffffffffffffff) {
        _swift_bridgeObjectRetain(uVar7);
        FUN_10047610c(local_80,uStack_78,cVar2,local_68,0);
        uVar4 = local_80 & 1;
        local_80 = uVar5;
        uStack_78 = uVar1;
        local_68 = uVar7;
        if (uVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004591c8);
          (*pcVar3)();
        }
        goto LAB_100459240;
      }
      _swift_bridgeObjectRetain(local_68);
      FUN_10047610c(uVar5,uVar1,local_70,uVar7,0);
      local_70 = cVar2;
      if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004592f4);
        (*pcVar3)();
      }
      goto LAB_100459328;
    }
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uVar5 = param_2[2];
    local_68 = param_2[3];
    uVar1 = *param_3;
    uVar4 = param_3[1];
    uVar8 = param_3[3];
    uVar7 = param_3[2];
    _swift_bridgeObjectRetain();
    FUN_10045872c(uVar1,uVar4,(char)uVar7,uVar8,0);
    local_70 = (char)uVar5;
    if (local_70 == '\0') {
      if (local_80 != 0 || uStack_78 != 0) {
        local_70 = '\0';
      }
    }
    else if ((local_70 != '\x01') && (*(long *)(local_68 + 0x10) != 0)) {
      uVar6 = 0;
      local_70 = '\x02';
      goto LAB_100459378;
    }
  }
  else {
    if ((byte)param_3[4] == 0) {
      uVar5 = *param_3;
      uVar1 = param_3[1];
      local_70 = (char)param_3[2];
      uVar7 = param_3[3];
      local_80 = *param_2;
      uStack_78 = param_2[1];
      cVar2 = (char)param_2[2];
      local_68 = param_2[3];
      uVar4 = uVar5;
      FUN_100461618(uVar5,uVar1,local_70,uVar7,local_80,uStack_78,cVar2,local_68);
      if (uVar4 != 0xffffffffffffffff) {
        _swift_bridgeObjectRetain(uVar7);
        FUN_10047610c(local_80,uStack_78,cVar2,local_68,0);
        uVar4 = local_80 & 1;
        local_80 = uVar5;
        uStack_78 = uVar1;
        local_68 = uVar7;
        if (uVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004593ac);
          (*pcVar3)();
        }
LAB_100459240:
        uVar6 = 0;
        goto LAB_100459378;
      }
      _swift_bridgeObjectRetain(local_68);
      FUN_10047610c(uVar5,uVar1,local_70,uVar7,0);
      local_70 = cVar2;
      if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004593b0);
        (*pcVar3)();
      }
    }
    else {
      uStack_78 = param_2[1];
      local_80 = *param_2;
      uVar5 = param_2[2];
      local_68 = param_2[3];
      uVar1 = *param_3;
      uVar4 = param_3[1];
      uVar8 = param_3[3];
      uVar7 = param_3[2];
      _swift_bridgeObjectRetain();
      FUN_10045872c(uVar1,uVar4,(char)uVar7,uVar8,0);
      local_70 = (char)uVar5;
    }
LAB_100459328:
    if (local_70 == '\0') {
      if (local_80 != 0 || uStack_78 != 0) {
        local_70 = '\0';
        goto LAB_100459360;
      }
    }
    else {
      if (local_70 == '\x01') {
LAB_100459360:
        uVar6 = 1;
        goto LAB_100459378;
      }
      if (*(long *)(local_68 + 0x10) != 0) {
        uVar6 = 1;
        local_70 = '\x02';
        goto LAB_100459378;
      }
    }
  }
  uVar6 = 0;
LAB_100459378:
  *param_1 = local_80;
  param_1[1] = uStack_78;
  *(char *)(param_1 + 2) = local_70;
  param_1[3] = local_68;
  *(undefined1 *)(param_1 + 4) = uVar6;
  return;
}

