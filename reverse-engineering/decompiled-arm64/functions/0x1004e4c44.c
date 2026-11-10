// rea decompile_all
// name: FUN_1004e4c44
// address: 0x1004e4c44
// body: available
// range: 0x1004e4c44-0x1004e4ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e4c44(ulong *param_1,long param_2)

{
  ulong *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  long unaff_x21;
  ulong uVar5;
  undefined1 auStack_48 [24];
  
  uVar5 = *param_1;
  puVar1 = (ulong *)(param_2 + _TtC9SwiftDate9ISOParser::date);
  _swift_beginAccess(puVar1,auStack_48,1,0);
  *puVar1 = uVar5;
  uVar5 = 0;
  FUN_1004e2448();
  if ((uVar5 & 0x1ffffffff) == 0x2d) {
    FUN_1004e25e4(1);
  }
  uVar5 = 0;
  FUN_1004e2448();
  if (((uVar5 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar5 - 0x3aU)) {
    puVar3 = (undefined1 *)0x0;
    uVar5 = 1;
    FUN_1004e2718();
    if (unaff_x21 == 0) {
      if (puVar3 == (undefined1 *)0x2) {
        puVar1[1] = uVar5;
        uVar5 = 0;
        FUN_1004e2448();
        if ((uVar5 & 0x1ffffffff) == 0x2d) {
          FUN_1004e25e4(1);
        }
        uVar5 = 0;
        FUN_1004e2448();
        if (((uVar5 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar5 - 0x3aU)) {
          uVar5 = 1;
          FUN_1004e2718(0);
          puVar1[2] = uVar5;
        }
        else {
          puVar1[2] = 1;
        }
      }
      else {
        if (puVar3 == (undefined1 *)0x3) {
          puVar1[2] = (long)uVar5 % 1000;
          *(undefined1 *)(puVar1 + 0xb) = 2;
          if (*(char *)(param_2 + _TtC9SwiftDate9ISOParser::options + 4) != '\x01') {
            return;
          }
          lVar4 = *puVar1 * -0x70a3d70a3d70a3d7;
          lVar2 = 0x16d;
          if ((lVar4 + 0x51eb851eb851eb0U >> 4 | lVar4 << 0x3c) < 0xa3d70a3d70a3d7 ||
              0x28f5c28f5c28f5c < (lVar4 + 0x51eb851eb851eb8U >> 2 | lVar4 << 0x3e)) {
            lVar2 = 0x16e;
          }
          lVar4 = 0x16d;
          if ((*puVar1 & 3) == 0) {
            lVar4 = lVar2;
          }
          if ((long)uVar5 % 1000 <= lVar4) {
            return;
          }
        }
        else if (puVar3 == (undefined1 *)0x4) {
          puVar1[1] = (long)uVar5 / 100;
          puVar1[2] = (long)uVar5 % 100;
          return;
        }
        FUN_1004e46dc();
        _swift_allocError(&DAT_10073f5a0,puVar3,0,0);
        *puVar3 = 3;
        _swift_willThrow();
      }
    }
  }
  else {
    uVar5 = 0;
    FUN_1004e2448();
    if ((uVar5 & 0x1ffffffff) == 0x57) {
      FUN_1004e1fd8();
    }
    else {
      puVar1[2] = 1;
      puVar1[1] = 1;
    }
  }
  return;
}

