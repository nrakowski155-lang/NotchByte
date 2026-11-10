// rea decompile_all
// name: FUN_100383018
// address: 0x100383018
// body: available
// range: 0x100383018-0x100383197 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100383018(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long *unaff_x20;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar3 = *(long *)(*unaff_x20 + 0x10);
  if (lVar3 != 0) {
    lVar2 = 0;
    puVar4 = (undefined8 *)(*unaff_x20 + 0x38);
    do {
      uVar1 = puVar4[-3];
      if ((long)uVar1 < 4) {
        if ((long)uVar1 < 2) {
          if (uVar1 == 0) {
            if (param_1 == 0) goto LAB_100383148;
          }
          else if (uVar1 == 1) {
            if (param_1 == 1) goto LAB_100383148;
          }
          else {
LAB_100383124:
            if ((7 < param_1) &&
               (FUN_10034dfa0(uVar1,puVar4[-2],puVar4[-1],*puVar4,param_1,param_2,param_3,param_4),
               (uVar1 & 1) != 0)) {
LAB_100383148:
              FUN_100334904(lVar2);
              return lVar2;
            }
          }
        }
        else if (uVar1 == 2) {
          if (param_1 == 2) goto LAB_100383148;
        }
        else {
          if (uVar1 != 3) goto LAB_100383124;
          if (param_1 == 3) goto LAB_100383148;
        }
      }
      else if ((long)uVar1 < 6) {
        if (uVar1 == 4) {
          if (param_1 == 4) goto LAB_100383148;
        }
        else {
          if (uVar1 != 5) goto LAB_100383124;
          if (param_1 == 5) goto LAB_100383148;
        }
      }
      else if (uVar1 == 6) {
        if (param_1 == 6) goto LAB_100383148;
      }
      else {
        if (uVar1 != 7) goto LAB_100383124;
        if (param_1 == 7) goto LAB_100383148;
      }
      puVar4 = puVar4 + 4;
      lVar2 = lVar2 + 1;
    } while (lVar3 != lVar2);
  }
  return 8;
}

