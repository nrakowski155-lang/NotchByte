// rea decompile_all
// name: FUN_10045b378
// address: 0x10045b378
// body: available
// range: 0x10045b378-0x10045b4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045b378(long *param_1,long *param_2,long param_3)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  undefined1 uVar4;
  ulong uVar5;
  undefined *puVar6;
  char cVar7;
  
  if (param_3 < 0) {
    bVar2 = SBORROW8(0,param_3);
    param_3 = -param_3;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10045b4b8);
      (*pcVar1)();
    }
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10045b4bc);
      (*pcVar1)();
    }
    cVar7 = (char)param_2[4];
    lVar3 = *param_2;
    uVar5 = param_2[1];
    puVar6 = (undefined *)(ulong)*(byte *)(param_2 + 2);
    FUN_10046ff40();
    uVar4 = (undefined1)uVar5;
    if ((uVar5 & 0xff) == 0) {
      if (param_3 != 0 || lVar3 != 0) {
        uVar4 = 0;
        goto LAB_10045b498;
      }
    }
    else {
      if (((uint)uVar5 & 0xff) == 1) goto LAB_10045b498;
      if (*(long *)(puVar6 + 0x10) != 0) {
        uVar4 = 2;
        goto LAB_10045b498;
      }
    }
  }
  else {
    lVar3 = *param_2;
    uVar5 = param_2[1];
    puVar6 = (undefined *)(ulong)*(byte *)(param_2 + 2);
    FUN_100470d1c();
    cVar7 = (char)param_2[4];
    uVar4 = (undefined1)uVar5;
    if (cVar7 == '\x01') {
      if ((uVar5 & 0xff) == 0) {
        if (param_3 != 0 || lVar3 != 0) goto LAB_10045b478;
LAB_10045b454:
        _swift_bridgeObjectRelease(puVar6);
        lVar3 = 0;
        uVar4 = 0;
        param_3 = 1;
        puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
      }
      else if (((uint)uVar5 & 0xff) != 1) {
        if (*(long *)(puVar6 + 0x10) != 0) {
          cVar7 = '\x01';
          uVar4 = 2;
          goto LAB_10045b498;
        }
        goto LAB_10045b454;
      }
      cVar7 = '\x01';
      goto LAB_10045b498;
    }
    if ((uVar5 & 0xff) == 0) {
LAB_10045b478:
      uVar4 = 0;
      if (param_3 == 0 && lVar3 == 0) {
        lVar3 = 0;
        param_3 = 0;
        cVar7 = '\0';
      }
      goto LAB_10045b498;
    }
    if (((uint)uVar5 & 0xff) != 1) {
      uVar4 = 2;
      cVar7 = '\0';
      goto LAB_10045b498;
    }
  }
  cVar7 = '\0';
LAB_10045b498:
  *param_1 = param_3;
  param_1[1] = lVar3;
  *(undefined1 *)(param_1 + 2) = uVar4;
  param_1[3] = (long)puVar6;
  *(char *)(param_1 + 4) = cVar7;
  return;
}

