// rea decompile_all
// name: FUN_1001bd4bc
// address: 0x1001bd4bc
// body: available
// range: 0x1001bd4bc-0x1001bd60b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1001bd4bc(double param_1,double param_2,double param_3,ID param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ID unaff_x20;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar7 = param_1;
  FUN_1001c018c();
  dVar9 = dVar7 * 360.0;
  dVar6 = param_2;
  dVar5 = param_3;
  FUN_1001c018c();
  dVar7 = dVar7 * 360.0;
  dVar4 = dVar7 - dVar9;
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (dVar9 < dVar7) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar4)) {
      bVar1 = dVar4 < 180.0;
      bVar2 = dVar4 == 180.0;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    dVar8 = dVar9 - dVar7;
    bVar1 = false;
    bVar2 = true;
    bVar3 = false;
    if (dVar7 < dVar9) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar8)) {
        bVar1 = dVar8 < 180.0;
        bVar2 = dVar8 == 180.0;
        bVar3 = false;
      }
    }
    if (!bVar2 && bVar1 == bVar3) {
      dVar4 = (dVar7 + 360.0) - dVar9;
    }
  }
  else {
    dVar4 = dVar4 + 360.0;
  }
  dVar8 = (dVar5 - param_3) * param_1;
  param_3 = param_3 + dVar8;
  _objc_msgSend(unaff_x20,"alphaComponent");
  dVar7 = dVar8;
  _objc_msgSend(param_4,"alphaComponent");
  dVar5 = dVar7;
  _objc_msgSend(unaff_x20,"alphaComponent");
  FUN_1001bb8b0(0);
  FUN_1001bc6f0(dVar9 + dVar4 * param_1,param_2 + (dVar6 - param_2) * param_1,param_3,
                dVar8 + (dVar7 - dVar5) * param_1);
  return;
}

