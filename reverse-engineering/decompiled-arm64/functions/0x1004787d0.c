// rea decompile_all
// name: FUN_1004787d0
// address: 0x1004787d0
// body: available
// range: 0x1004787d0-0x1004789bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004787d0(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char cVar11;
  long local_70;
  long lStack_68;
  char local_60;
  ulong local_58;
  
  lVar10 = *(long *)(param_3 + -8);
  uVar4 = (long)&local_70 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar10 + 0x10))(uVar4,param_2,param_3);
  Swift::Array<undefined>::_init(uVar4,PTR___type_metadata_for_Swift_UInt_100701bd8,param_3,param_4)
  ;
  lVar9 = *(long *)(uVar4 + 0x10);
  if ((lVar9 == 0) || (-1 < *(long *)(uVar4 + lVar9 * 8 + 0x18))) {
    local_70 = 0;
    lStack_68 = 0;
    local_60 = '\x02';
    local_58 = uVar4;
    FUN_10045be0c();
    uVar4 = local_58;
    cVar11 = local_60;
    lVar7 = lStack_68;
    lVar9 = local_70;
    (**(code **)(lVar10 + 8))(param_2,param_3);
  }
  else {
    uVar5 = uVar4;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar5 & 1) == 0) {
      FUN_10046b8e8();
    }
    bVar3 = true;
    lVar9 = 1 - lVar9;
    lVar7 = 4;
    while (bVar2 = *(ulong *)(uVar4 + 0x10) <= lVar7 - 4U, !bVar3) {
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004789ac);
        (*pcVar1)();
      }
      *(ulong *)(uVar4 + lVar7 * 8) = ~*(ulong *)(uVar4 + lVar7 * 8);
      if (lVar9 == 0) goto LAB_100478930;
      bVar3 = false;
LAB_1004788d8:
      lVar9 = lVar9 + 1;
      lVar7 = lVar7 + 1;
      if (lVar9 == 1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004789a4);
        (*pcVar1)();
      }
    }
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004789a8);
      (*pcVar1)();
    }
    lVar8 = *(long *)(uVar4 + lVar7 * 8);
    bVar3 = lVar8 == 0;
    *(long *)(uVar4 + lVar7 * 8) = -lVar8;
    if (lVar9 != 0) goto LAB_1004788d8;
LAB_100478930:
    local_70 = 0;
    lStack_68 = 0;
    local_60 = '\x02';
    local_58 = uVar4;
    FUN_10045be0c();
    uVar4 = local_58;
    cVar11 = local_60;
    lVar7 = lStack_68;
    lVar9 = local_70;
    (**(code **)(lVar10 + 8))(param_2,param_3);
    if (cVar11 == '\0') {
      if (lVar9 != 0 || lVar7 != 0) {
        cVar11 = '\0';
        uVar6 = 1;
        goto LAB_100478890;
      }
    }
    else {
      if (cVar11 == '\x01') {
        uVar6 = 1;
        goto LAB_100478890;
      }
      if (*(long *)(uVar4 + 0x10) != 0) {
        uVar6 = 1;
        cVar11 = '\x02';
        goto LAB_100478890;
      }
    }
  }
  uVar6 = 0;
LAB_100478890:
  *param_1 = lVar9;
  param_1[1] = lVar7;
  *(char *)(param_1 + 2) = cVar11;
  param_1[3] = uVar4;
  *(undefined1 *)(param_1 + 4) = uVar6;
  return;
}

