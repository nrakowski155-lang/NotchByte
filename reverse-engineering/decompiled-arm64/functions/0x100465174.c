// rea decompile_all
// name: FUN_100465174
// address: 0x100465174
// body: available
// range: 0x100465174-0x1004652a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100465174(long *param_1,long *param_2,long param_3,undefined8 param_4,undefined8 param_5,
                  undefined8 param_6)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  undefined1 uVar5;
  long lVar6;
  long lVar7;
  char local_70;
  
  lVar7 = param_2[1];
  lVar6 = *param_2;
  lVar1 = param_2[2];
  lVar2 = param_2[3];
  lVar4 = param_3;
  FUN_1004776ac(param_3,param_4,param_5,param_6);
  if (lVar4 < 0) {
    if (SBORROW8(0,lVar4)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004652a4);
      (*pcVar3)();
    }
    _swift_bridgeObjectRetain(lVar2);
    FUN_1004667c8(param_3,param_4,param_5,param_6,-lVar4);
  }
  else {
    _swift_bridgeObjectRetain(lVar2);
    FUN_10046ff40(lVar4,param_3,param_4,param_5,param_6);
    param_6 = param_5;
  }
  uVar5 = (undefined1)param_2[4];
  FUN_100463ab8();
  _swift_bridgeObjectRelease(param_6);
  local_70 = (char)lVar1;
  if (local_70 == '\0') {
    if (lVar6 != 0 || lVar7 != 0) goto LAB_100465270;
  }
  else if ((local_70 == '\x01') || (*(long *)(lVar2 + 0x10) != 0)) goto LAB_100465270;
  uVar5 = 0;
LAB_100465270:
  *param_1 = lVar6;
  param_1[1] = lVar7;
  *(char *)(param_1 + 2) = local_70;
  param_1[3] = lVar2;
  *(undefined1 *)(param_1 + 4) = uVar5;
  return;
}

